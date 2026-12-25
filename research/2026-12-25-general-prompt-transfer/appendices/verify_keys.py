"""Independent verification of the six held-out task answer keys (run with Python 3.11)."""
from fractions import Fraction
from functools import lru_cache
from math import comb
from collections import deque, defaultdict

# T1 urn
@lru_cache(None)
def p(r, b):
    if b == 0 and r > 0:
        return Fraction(1)
    if r == 0:
        return Fraction(0)
    den = comb(r, 2) + comb(b, 2)
    num = Fraction(0)
    if r >= 2:
        num += comb(r, 2) * p(r - 2, b)
    if b >= 2:
        num += comb(b, 2) * p(r, b - 2)
    return num / den

# T2 cyclic binary strings
def cyc(n):
    ans = 0
    for mask in range(1 << n):
        bits = [(mask >> i) & 1 for i in range(n)]
        if all(not (bits[i] == bits[(i + 1) % n] == bits[(i + 2) % n]) for i in range(n)):
            ans += 1
    return ans

# T3 water jugs
def jugs(caps, goal):
    start = (caps[0], 0, 0)
    goal = tuple(goal)
    q = deque([start])
    dist = {start: 0}
    while q:
        s = q.popleft()
        if s == goal:
            return dist[s]
        for i in range(3):
            for j in range(3):
                if i == j:
                    continue
                ns = list(s)
                d = min(ns[i], caps[j] - ns[j])
                ns[i] -= d
                ns[j] += d
                ns = tuple(ns)
                if ns not in dist:
                    dist[ns] = dist[s] + 1
                    q.append(ns)
    return None

# T5 sum-product dialogue: public-announcement refinement
def sumprod(hi):
    W = {(x, y) for x in range(2, hi + 1) for y in range(x + 1, hi + 1)}
    def step(W, who, knows):
        key = (lambda w: w[0] * w[1]) if who == 'P' else (lambda w: w[0] + w[1])
        d = defaultdict(set)
        for w in W:
            d[key(w)].add(w)
        return {w for w in W if (len(d[key(w)]) == 1) == knows}
    counts = [len(W)]
    for who, k in [('P', False), ('S', False), ('P', False), ('S', True), ('P', True)]:
        W = step(W, who, k)
        counts.append(len(W))
    return W, counts

if __name__ == '__main__':
    print('T1 urn:', p(4, 6))                       # 185/392
    print('T2 cyc:', cyc(12))                        # 324
    print('T3 jug:', jugs((10, 7, 3), (5, 5, 0)))    # 9
    sol = [n for n in range(1, 2026) if (pow(2, n, n) + 1) % n == 0]
    print('T4 num:', len(sol), sol)                   # 10 [...]
    W, counts = sumprod(18)
    print('T5 sp:', W, 'stage counts:', counts)      # {(7,18)} [136,61,54,52,1,1]
    ns = {}
    exec("def make():\n    return [lambda x, i=i: x*i if i%2 else x+i for i in range(5)]\nfuncs = make()\nanswer = sum(f(3) for f in funcs)\n", ns)
    print('T6 py:', ns['answer'])                     # 27


# ---- Difficulty-extension tasks (added 2026-12-25 after observing ceiling on core six) ----
# T7 box: exact decision-tree search result = 7 (see prior report's verification/search_branch1.cpp;
#         no answer-key script is embedded here because it is a large exhaustive search).
# T8 sph: same sum-product public-announcement refinement, bound 38 -> unique (24,35)
def sph_key():
    W, counts = sumprod(38)
    return W, counts

# T9 urnh: same urn recurrence, starting from (6 red, 8 blue) -> 143953/296786
if __name__ == '__main__':
    print('T8 sph:', sph_key())                  # ({(24,35)}, [666,374,370,369,1,1])
    print('T9 urnh:', p(6, 8))                    # 143953/296786
