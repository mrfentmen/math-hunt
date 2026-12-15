# Math Hunt

Del and Lyra hunt specific false claims by great mathematicians, and open
claims where one counterexample kills.

Rule: a proved theorem cannot be disproved. We attack specific claims.
If a kill already exists, we label it killed by others and do not claim it
as new. We redo kills with our own code and numbers so anyone can rerun them.

## Files
- giant-hunt-file-2026-12-14.md: 59 targets, labelled killed, checked, open.
- polya.c: segmented sieve recomputing the Polya counterexample.
- polya-output.txt: output of the full run to 906,488,079.
- polya-report.md: plain report of the Polya recompute.

## First result, Polya
Polya conjectured in 1919 that L(n) is never positive for n over 1, where
L(n) counts numbers up to n with even prime factor count minus odd.
Our run: first positive at n = 906,150,257, L = 1. Max 829 at 906,316,571.
Matches Tanaka 1980. Killed by others, checked by us.
