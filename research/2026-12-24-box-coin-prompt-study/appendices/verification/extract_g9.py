"""Extract and independently verify a depth-5 strategy for the 9-box residual."""
from itertools import combinations

N = 9
states = list(combinations(range(N), 3))
NS = len(states)
state_mask = [sum(1 << b for b in s) for s in states]
ALL = (1 << NS) - 1
queries = []
for qs in (1, 2, 3):
    for q in combinations(range(N), qs):
        qm = sum(1 << b for b in q)
        masks = [0, 0, 0, 0]
        for i in range(NS):
            masks[(state_mask[i] & qm).bit_count()] |= 1 << i
        queries.append((q, tuple(masks)))

memo = {}
choice = {}

def solve(S, d):
    cnt = S.bit_count()
    if cnt <= 1:
        return True
    if d == 0 or cnt > 4 ** d:
        return False
    key = (S, d)
    if key in memo:
        return memo[key]
    if d == 1:
        for qi, (q, ms) in enumerate(queries):
            if cnt > 4:
                continue
            ok = all(not (S & ms[o]) or not ((S & ms[o]) & ((S & ms[o]) - 1)) for o in range(4))
            if ok:
                memo[key] = True
                choice[key] = qi
                return True
        memo[key] = False
        return False
    cand = []
    for qi, (q, ms) in enumerate(queries):
        branches = [S & ms[o] for o in range(4) if S & ms[o]]
        if len(branches) <= 1:
            continue
        mx = max(b.bit_count() for b in branches)
        if mx > 4 ** (d - 1):
            continue
        cand.append((mx, sum(b.bit_count() ** 2 for b in branches), qi, branches))
    cand.sort(key=lambda x: (x[0], x[1]))
    for mx, sq, qi, branches in cand:
        if all(solve(b, d - 1) for b in branches):
            memo[key] = True
            choice[key] = qi
            return True
    memo[key] = False
    return False

assert solve(ALL, 5), "not solvable"
print("root query:", queries[choice[(ALL, 5)]][0])
# verify every state is resolved by following the strategy
used_queries = set()
maxdepth = 0
for s_idx, s in enumerate(states):
    S = ALL
    d = 5
    path = []
    while S.bit_count() > 1:
        qi = choice[(S, d)]
        q, ms = queries[qi]
        o = (state_mask[s_idx] & sum(1 << b for b in q)).bit_count()
        path.append((q, o))
        S = S & ms[o]
        d -= 1
        assert d >= 0
    assert S == (1 << s_idx), (s, S)
    maxdepth = max(maxdepth, len(path))
    for q, o in path:
        used_queries.add(q)
print("all", NS, "states uniquely identified; max queries used:", maxdepth)
print("distinct queries appearing in tree:", len(used_queries))
# print root branches and next queries as sample
ms = queries[choice[(ALL, 5)]][1]
for o in range(4):
    b = ALL & ms[o]
    if b.bit_count() > 1:
        qi = choice[(b, 4)]
        print("after root outcome", o, "-> states", b.bit_count(), "; next query", queries[qi][0])
