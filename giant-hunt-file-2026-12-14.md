# Giant Hunt File
Del and Lyra, started 2026-12-14. Draft only. Not for deposit.

Rule: a proved theorem cannot be disproved. We attack specific claims.
Status labels: KILLED BY OTHERS, CHECKED BY US, OPEN, CLAIMED NOT SETTLED.
Originality rule: if the kill already exists, we do not claim it as new.
We can still redo a kill with our own hands to learn and to check.

## Part 1. The first three, checked by us 2026-12-14

### 1. Ramanujan, prime counting
Claim: his formula counts primes up to 100 million with generally no error,
sometimes error 1 or 2. Letter to Hardy, 1913.
Check by us, Riemann R function, the series Hardy identified:
x = 10,000. Real primes 1,229. Formula 1,226.93. Error -2.07.
x = 1,000,000. Real primes 78,498. Formula 78,527.40. Error +29.40.
x = 100,000,000. Real primes 5,761,455. Formula 5,761,551.87. Error +96.87.
Verdict: claim false. Error is about 97 at 100 million, not 1 or 2.
Status: KILLED BY OTHERS, Hardy and Littlewood. CHECKED BY US.

### 2. Einstein, equator clock
Claim, 1905: a clock at the equator must go more slowly than a clock at a pole.
Check by us: equator speed about 465 metres per second.
Motion slows the equator clock by v squared over 2 c squared, about 1.20e-12.
But the equator bulges out. Higher up, weaker gravity, clock runs faster.
At sea level the two effects cancel. Clocks on the geoid tick at the same rate.
Verdict: prediction false on the real Earth. His own later theory kills it.
Status: KILLED BY OTHERS, Bernstein 1982, Harvey and Schucking 2005. CHECKED BY US.

### 3. Newton, Moon mass
Claim, Principia: Moon to Earth mass 1 to 26, later editions 1 to 40.
Real value: about 1 to 81.3.
Newton was off by about double, from rough tide data and adjustment factors.
Verdict: value false. Biggest numeric error in Principia.
Status: KILLED BY OTHERS, Kollerstrom 1985. CHECKED BY US.

## Part 2. More giants, specific false claims

### Ramanujan
4. Partition formula in the 1913 letter. Right for n up to 19, rounds wrong at n = 20,
true 627, formula gives a value that rounds the wrong way at larger n, off by about
1,571 by n = 100 in one form. KILLED BY OTHERS.
5. Golden ratio product entry, third notebook. False as written, missing a factor
exp(-zeta(3) / 10 pi squared). Berndt noted it, corrected 2025. KILLED BY OTHERS.
6. Lost notebook pages 335 and 336, two identities with divergent series, invalid
as written. Corrected versions exist. KILLED BY OTHERS.
7. Chapter 9 formula for G(1). Incorrect, first terms already break it. KILLED BY OTHERS.
8. Popular claim: 1 + 2 + 3 + ... = -1/12 as an ordinary sum. False as a sum.
It is a zeta regularisation value. Ramanujan summation is a defined method,
not ordinary addition. KILLED BY OTHERS, many times.

### Einstein
9. Static universe. Added cosmological constant to force it. Universe expands.
Static solution is also unstable. KILLED BY OTHERS, Hubble, Eddington.
10. Gravitational waves do not exist, 1936 with Rosen. Wrong. Detected 2015, LIGO.
KILLED BY OTHERS.
11. EPR incompleteness, local hidden variables. Bell tests rule out local hidden
variables. KILLED BY OTHERS, Bell 1964, Aspect and later loophole free tests.
12. Black holes cannot form, 1939 paper. Wrong. KILLED BY OTHERS.
13. Gravitational lensing too small to ever see, 1936. Wrong, now a whole field.
KILLED BY OTHERS.
14. Light deflection half value, 1911 early theory. Corrected by Einstein himself 1915.
KILLED BY HIMSELF.
15. Unified field theory without quantum mechanics. Never worked. OPEN as a goal,
dead as his specific program.

### Newton
16. Light faster in water than in air, corpuscular prediction. Foucault measured
slower in water. KILLED BY OTHERS.
17. Absolute space and absolute time as physical facts. Replaced by relativity.
KILLED BY OTHERS, Einstein.
18. Gravity exact inverse square forever. Mercury perihelion extra 43 arcseconds
per century. KILLED BY OTHERS, Le Verrier found the gap, Einstein closed it.
19. Speed of sound fudge. Principia gives 979 feet per second from his inputs,
then two correction factors, 10/9 and 21/20, product exactly 7/6, landing at 1142.
Both corrections are wrong physics. Real value about 1125 at room temperature,
and the true fix is adiabatic compression, Laplace. KILLED BY OTHERS.
20. Proposition 10, Book 2, projectile resistance. Mistake found by Johann Bernoulli,
Newton admitted it and pasted a correction into edition 2. KILLED BY OTHERS.
21. Alchemy and prophecy dates. Not math. Skip unless Del wants a history lane.

### Euler
22. Sum of powers conjecture. Need at least k kth powers to make a kth power.
False for k = 5: 27^5 + 84^5 + 110^5 + 133^5 = 144^5.
Checked by us: both sides 61,917,364,224. Lander and Parkin 1966.
False for k = 4: 95800^4 + 217519^4 + 414560^4 = 422481^4.
Checked by us: both sides 31,858,749,840,007,945,920,321. Frye 1988.
Open for k = 6 and up. No counterexample known. That part is OPEN.
23. Graeco Latin squares, none for n = 2 mod 4. False for n = 10, 22, and all n >= 10.
Bose, Shrikhande, Parker 1959. KILLED BY OTHERS.
24. No closed knight tour on 3 row boards. False, 3 by 10 and 3 by 12 tours found 1917.
KILLED BY OTHERS.

### Fermat
25. All Fermat numbers 2^(2^n) + 1 are prime. False at n = 5.
4,294,967,297 = 641 x 6,700,417. Checked by us. Euler killed it.
Open: is any later Fermat number prime? Unknown. OPEN.

### Legendre
26. 6 is not a sum of two rational cubes. False.
6 = (37/21)^3 + (17/21)^3. Checked by us, equals 6.0 exactly in fractions.
Lame pointed it out 1865. KILLED BY OTHERS.
27. Legendre conjecture, a prime between n squared and (n+1) squared. OPEN.
Counterexample hunt is possible in principle, none found, gaps are far smaller.

### Gauss and Riemann
28. li(x) always above pi(x). False somewhere huge, before 10^317 by older bounds,
much lower bounds now. Littlewood proved sign flips forever. KILLED BY OTHERS,
but nobody has seen the first flip. Finding it is OPEN and hard.
29. Riemann hypothesis. OPEN. One zero off the line kills it. Checked to huge heights.

### Polya
30. Most numbers up to x have odd prime factor count. False near 906 million.
Haselgrove 1958, smallest counterexample 906,150,257. KILLED BY OTHERS.
We can recompute the summatory Liouville function ourselves. Good code target.

### Hilbert
31. Arithmetic can prove its own consistency. Impossible, Godel second theorem.
KILLED BY OTHERS.
32. Hilbert problems: some solved, some open, some shown impossible as stated.
Each is its own target. Check status before touching.

### Eddington, Dirac, Kelvin, Hubble
33. Eddington alpha inverse equals 136 exactly, later 137. Real value 137.035999177.
False. KILLED BY MEASUREMENT.
34. Dirac large numbers, G changes with time. No evidence, tight limits now.
KILLED BY MEASUREMENT as stated.
35. Kelvin age of Earth, tens of millions of years from cooling. Wrong, radioactivity
heats Earth. Real age 4.54 billion years. KILLED BY OTHERS.
36. Hubble constant 500 km/s/Mpc. Wrong distance scale, real value near 67 to 73,
with a live tension between methods. Old value KILLED, tension OPEN.

### Pythagoreans, Euclid
37. All numbers are ratios of whole numbers. False, square root of 2 is irrational.
Hippasus. We can prove it in five lines. KILLED BY OTHERS, CHECKABLE BY US.
38. Parallel postulate provable from the other axioms. Impossible, non Euclidean
geometry exists. KILLED BY OTHERS, Bolyai, Lobachevsky, Riemann.

## Part 3. Open claims, one counterexample kills

39. Lehmer tau conjecture, 1947. Ramanujan tau(n) never zero. OPEN.
Checked below about 8.16e23. Brute force will not beat that. Needs a smarter angle.
40. Collatz. Every start reaches 1. OPEN. Checked to 2^71 range in recent work.
One loop or one runaway kills it. Del already likes Collatz.
41. Goldbach. Every even number over 2 is two primes. OPEN, checked to 4e18.
42. Twin primes infinite. OPEN. Bounded gaps proved, gap 2 not proved.
43. Legendre prime between squares. OPEN, see 27.
44. Euler sum of powers k = 6. OPEN, see 22. Search space huge, smart search only.
45. Odd perfect number exists? OPEN. No example, no proof none exists.
46. Lehmer totient problem. Composite n with phi(n) dividing n - 1. OPEN.
47. Beal conjecture. Million dollar prize. OPEN.
48. Erdos Straus, 4/n as three unit fractions. OPEN.
49. Brocard, n factorial + 1 a perfect square beyond known cases. OPEN.
50. Perfect cuboid. OPEN.
51. Hadamard matrix order 668 and other multiples of 4. Mostly solved, some OPEN.
52. Union closed sets conjecture. OPEN, plain statement, hard proof.
53. Lonely runner conjecture. OPEN.
54. abc conjecture. CLAIMED NOT SETTLED, Mochizuki proof not accepted by mainstream.

## Part 4. Modern claims to audit, fresh lane

55. New Zenodo and arXiv preprints claiming proofs of Riemann, Goldbach, Collatz,
P vs NP. Audit the claim, find the first false step. Fresh each month.
56. AI math claims with Lean files full of sorry. Check the files, count the gaps.
57. Pleccative hyperfields, Zenodo 2026-12-05. No critique found yet.
Kill shape: correct but old, Eisenstein integers in disguise. Heavy math.
58. Third option inventions, Keis, Pord, Trian. Mostly dead or fiction. Skip.
59. 1 x 1 = 2 Zenodo paper. Audited 2026-12-14, skipped by Del as redundant. Closed.

## How we attack, every time
1. State the claim in plain words, exact.
2. Check who already killed it. If killed, label it, do not claim new.
3. Recompute with our own code or arithmetic. Show the numbers.
4. Name the first false step, not just the wrong answer.
5. Save code and output with the report, so Del can rerun it.

## Best next moves, Lyra opinion
A. Polya recompute. Real code, real counterexample at 906 million, we can reach it.
B. Mercury perihelion from public data. Newton gravity fails by 43 arcseconds.
C. Square root of 2 proof plus Fermat factor plus Euler powers, one plain sheet.
D. Audit one fresh preprint claim from Part 4. Only lane that can be original.
E. Collatz hunt with a twist Del designs, not brute force everyone already ran.
