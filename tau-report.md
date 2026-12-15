# Lehmer tau conjecture, our check
2026-12-14. OPEN. Not disproved. Not proved.

Claim: Derrick Lehmer, 1947. Ramanujan tau(n) is never zero, for any n.
tau comes from q times product over k of (1 - q^k)^24, expanded as a series.
First values: tau(1)=1, tau(2)=-24, tau(3)=252, tau(4)=-1472, tau(5)=4830,
tau(6)=-6048, tau(7)=-16744, tau(8)=84480, tau(9)=-113643, tau(10)=-115920.

Why it is hard: tau(n) grows like n^5.5. A zero would be a freak exact hit.
Deligne proved |tau(p)| <= 2 p^5.5 for primes, Ramanujan's own conjecture.
No lower bound anywhere near that is proved. Atkin and Serre conjectured
|tau(p)| is usually at least about p^4.5, still open.

Known bound: tau(n) nonzero for all n below 816,212,624,008,487,344,127,999,
about 8.16e23, by Derickx, van Hoeij and Zeng, 2013. They did not check each
n. They used congruences for tau modulo many primes and modular curves, so a
zero would have to pass every congruence test at once, which forces n huge.
Brute force cannot beat that bound. Any real attack is proof work, or
extending their congruence method to new primes, which is research level.

Our check, tau.c: recurrence from the product, computed modulo 998,244,353.
A nonzero residue proves tau(n) is not zero.
Result: tau(n) nonzero for n = 1 to 200,001. Zero candidates.
Exact check to n = 2,000 in Python: no zeros. Closest to zero relative to
size in that range: n = 1694, tau = 200,252,854,995,648, ratio 0.00035 of
n^5.5. Smallest |tau(n)| for n over 1 in range: tau(2) = -24.

Verdict: claim survives our check, as expected. This target stays OPEN in
the giant file. Do not claim progress toward a disproof from brute force.
