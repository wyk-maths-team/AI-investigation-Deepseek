# Tasks and answer keys

## T1 urn (answer: 185/392)
An urn contains 4 red balls and 6 blue balls. In each round, two balls are drawn uniformly at random without replacement. If they have the same color, both are removed from the urn. If they have different colors, both are returned to the urn. The process stops as soon as all remaining balls have the same color. What is the probability that all remaining balls are red? Express your answer as a reduced fraction p/q.

## T2 cyc (answer: 324)
A circular banner has 12 labelled positions arranged in a cycle. Each position is painted black or white. In how many ways can it be painted so that no three consecutive positions around the circle (including wrap-around) are all the same color? The positions are labelled, so two colorings are different if some labelled position has a different color. Give the answer as an integer.

## T3 jug (answer: 9)
A 10-litre jug, a 7-litre jug and a 3-litre jug are initially (10,0,0). Allowed operations: fill any jug to the top from a tap; empty any jug completely; pour from one jug into another until the source is empty or the destination is full. What is the minimum number of operations needed to reach state (5,5,0)? Give the answer as an integer.

## T4 num (answer: 10)
How many positive integers n with 1 <= n <= 2025 satisfy that n divides 2^n + 1? Give the answer as an integer.

## T5 sp (answer: (7,18))
Two different integers x and y are chosen with 2 <= x < y <= 18. Person P is told only the product xy; person S is told only the sum x+y. Both are perfect logicians and know the rules, the allowed range, and what information the other receives. They make the following truthful public statements in order:
P: I do not know x and y.
S: I do not know x and y either.
P: I still do not know x and y.
S: Now I know x and y.
P: Now I know them too.
What is the pair (x,y)? Give the answer as (x,y).

## T6 py (answer: 27)
What is the output of the following Python 3 program?
```python
def make():
    return [lambda x, i=i: x*i if i%2 else x+i for i in range(5)]

funcs = make()
answer = sum(f(3) for f in funcs)
print(answer)
```
Give the answer as an integer.

---

# Difficulty-extension tasks (added 2026-12-25 after observing ceiling on core six)

## T7 box (answer: 7; verified by exhaustive decision-tree search and constructive upper bound)
There are boxes numbered from $1$ to $12$. $3$ coins are put into $3$ different boxes. Each time exactly $3$ boxes must be selected, and the total number of coins inside the chosen boxes will be given. At least how many times of selections are needed to ensure which $3$ boxes contain the coins? Give the answer as an integer.

## T8 sph (answer: (24,35))
Two different integers x and y are chosen with 2 <= x < y <= 38. Person P is told only the product xy; person S is told only the sum x+y. Both are perfect logicians and know the rules, the allowed range, and what information the other receives. They make the following truthful public statements in order:
P: I do not know x and y.
S: I do not know x and y either.
P: I still do not know x and y.
S: Now I know x and y.
P: Now I know them too.
What is the pair (x,y)? Give the answer as (x,y).

## T9 urnh (answer: 143953/296786)
An urn contains 6 red balls and 8 blue balls. In each round, two balls are drawn uniformly at random without replacement. If they have the same color, both are removed from the urn. If they have different colors, both are returned to the urn. The process stops as soon as all remaining balls have the same color. What is the probability that all remaining balls are red? Express your answer as a reduced fraction p/q.
