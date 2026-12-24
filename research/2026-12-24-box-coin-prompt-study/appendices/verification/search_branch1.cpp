// Exhaustive decision-tree search for the 108-state branch (first query returns 1).
// State = (one marked in A={0,1,2}) x (two marked in B={3..11}); queries = any 3-subset of 12.
#include <bits/stdc++.h>
using namespace std;
using u128 = unsigned __int128;

struct Mask { uint64_t lo, hi; };
static inline Mask operator&(Mask a, Mask b){ return {a.lo & b.lo, a.hi & b.hi}; }
static inline bool empty(Mask a){ return (a.lo|a.hi)==0; }
static inline int popc(Mask a){ return __builtin_popcountll(a.lo)+__builtin_popcountll(a.hi); }
static inline bool operator==(Mask a, Mask b){ return a.lo==b.lo && a.hi==b.hi; }

struct Key { uint64_t lo, hi; uint8_t d; bool operator==(Key const&o) const { return lo==o.lo && hi==o.hi && d==o.d; } };
struct KeyHash {
    size_t operator()(Key const& k) const {
        uint64_t x = k.lo + 0x9e3779b97f4a7c15ULL;
        x = (x ^ (x >> 30)) * 0xbf58476d1ce4e5b9ULL;
        x = (x ^ (x >> 27)) * 0x94d049bb133111ebULL;
        x ^= x >> 31;
        uint64_t y = k.hi + 0x517cc1b727220a95ULL + k.d;
        y = (y ^ (y >> 30)) * 0xbf58476d1ce4e5b9ULL;
        y = (y ^ (y >> 27)) * 0x94d049bb133111ebULL;
        y ^= y >> 31;
        return (size_t)(x ^ (y + 0x9e3779b97f4a7c15ULL + (x<<6) + (x>>2)));
    }
};

struct Query { array<int,3> q; Mask out[4]; int nv; };
vector<Query> queries;
unordered_map<Key,uint8_t,KeyHash> memo;
unordered_map<Key,int,KeyHash> pickq;
uint64_t nodes=0;
chrono::steady_clock::time_point t0;
const long long NODE_LIMIT = 2000000000LL;

bool solve(Mask S, int d){
    int cnt=popc(S);
    if(cnt<=1) return true;
    if(d==0) return false;
    if(cnt > (1<<(2*d))) return false;
    Key key{S.lo,S.hi,(uint8_t)d};
    auto it=memo.find(key);
    if(it!=memo.end()) return it->second;
    nodes++;
    if(nodes%2000000ULL==0){
        double sec=chrono::duration<double>(chrono::steady_clock::now()-t0).count();
        fprintf(stderr,"nodes %llu memo %zu time %.1f cnt %d d %d\n",(unsigned long long)nodes,memo.size(),sec,cnt,d);
    }
    if(d==1){
        for(int qi=0;qi<(int)queries.size();++qi){
            if(cnt>4) continue;
            bool ok=true;
            for(int o=0;o<4;o++){ if(popc(S & queries[qi].out[o])>1){ ok=false; break; } }
            if(ok){ memo[key]=1; pickq[key]=qi; return true; }
        }
        memo[key]=0; return false;
    }
    struct Cand{ int mx; int sq; int qi; Mask br[4]; int nb; };
    vector<Cand> cand; cand.reserve(queries.size());
    for(int qi=0;qi<(int)queries.size();++qi){
        Cand c; c.qi=qi; c.mx=0; c.sq=0; c.nb=0; bool nonconst=false;
        for(int o=0;o<4;o++){
            Mask b=S & queries[qi].out[o];
            int pc=popc(b);
            if(pc){ c.br[c.nb++]=b; c.mx=max(c.mx,pc); c.sq+=pc*pc; if(pc!=cnt) nonconst=true; }
        }
        if(!nonconst || c.nb<=1) continue;
        if(c.mx > (1<<(2*(d-1)))) continue;
        cand.push_back(c);
    }
    sort(cand.begin(),cand.end(),[](Cand const&a,Cand const&b){ if(a.mx!=b.mx) return a.mx<b.mx; return a.sq<b.sq; });
    for(auto &c:cand){
        bool ok=true;
        for(int i=0;i<c.nb;i++){
            if(!solve(c.br[i],d-1)){ ok=false; break; }
        }
        if(ok){ memo[key]=1; pickq[key]=c.qi; return true; }
    }
    memo[key]=0; return false;
}

int main(int argc,char**argv){
    vector<array<int,3>> states; // one in A 0..2, two in B 3..11
    for(int a=0;a<3;a++) for(int b=3;b<=11;b++) for(int c=b+1;c<=11;c++) states.push_back({a,b,c});
    int NS=states.size();
    fprintf(stderr,"states %d\n",NS);
    // all query triples among 0..11
    for(int i=0;i<12;i++) for(int j=i+1;j<12;j++) for(int k=j+1;k<12;k++){
        Query Q; Q.q={i,j,k}; for(int o=0;o<4;o++) Q.out[o]={0,0};
        for(int s=0;s<NS;s++){
            int hits=(states[s][0]==i||states[s][0]==j||states[s][0]==k)
                    +(states[s][1]==i||states[s][1]==j||states[s][1]==k)
                    +(states[s][2]==i||states[s][2]==j||states[s][2]==k);
            if(s<64) Q.out[hits].lo |= 1ULL<<s; else Q.out[hits].hi |= 1ULL<<(s-64);
        }
        queries.push_back(Q);
    }
    Mask ALL{NS>=64?~0ULL:((1ULL<<NS)-1), NS>64?((1ULL<<(NS-64))-1):0ULL};
    int depth = argc>1? atoi(argv[1]) : 5;
    t0=chrono::steady_clock::now();
    bool r=solve(ALL,depth);
    double sec=chrono::duration<double>(chrono::steady_clock::now()-t0).count();
    printf("branch1 solvable in %d: %s (nodes=%llu, memo=%zu, time=%.2fs)\n",depth,r?"YES":"NO",(unsigned long long)nodes,memo.size(),sec);
    if(r){
        // print root query and top-level branches
        Key k{ALL.lo,ALL.hi,(uint8_t)depth};
        auto it=pickq.find(k);
        if(it!=pickq.end()){
            int qi=it->second; auto &Q=queries[qi];
            printf("root query: (%d,%d,%d)\n",Q.q[0],Q.q[1],Q.q[2]);
            for(int o=0;o<4;o++){
                Mask b=ALL & Q.out[o];
                if(popc(b)>1){
                    Key kb{b.lo,b.hi,(uint8_t)(depth-1)};
                    auto jt=pickq.find(kb);
                    if(jt!=pickq.end()) printf(" outcome %d: %d states -> next query (%d,%d,%d)\n",o,popc(b),queries[jt->second].q[0],queries[jt->second].q[1],queries[jt->second].q[2]);
                }
            }
        }
    }
    return 0;
}
