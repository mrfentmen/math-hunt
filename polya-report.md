# Polya conjecture, recomputed
2026-12-14. Killed by others, checked by us. Not new work.

Claim: George Polya, 1919. For n over 1, numbers up to n with an odd count
of prime factors are at least as many as numbers with an even count.
In symbols L(n) = sum lambda(k) for k = 1 to n, lambda(k) = (-1)^Omega(k),
and the claim is L(n) <= 0 for all n > 1.

Method: segmented sieve in C, polya.c. For each n, find a prime divisor p,
then lambda(n) = -lambda(n/p). Primes get lambda = -1. lambda(1) = 1.
Running total L tracked for every n, no sampling.

Run: gcc -O3 -o polya polya.c -lm, then ./polya 906488079. About 10 seconds.

Results:
L(1,000,000) = -530
L(10,000,000) = -842
L(100,000,000) = -3,884
L(906,150,256) = 0
L(906,150,257) = 1, first positive value, smallest counterexample
L(906,180,359) = 1, Lehman's 1960 counterexample
L(906,316,571) = 829, maximum in the scanned range
L(906,488,079) = 1

Verdict: claim false. It held for 906 million cases, then broke by 1.
Haselgrove disproved it in 1958 without a number. Lehman gave a number in
1960. Tanaka found the smallest in 1980. Our numbers match theirs exactly.
