Subject: Erdős #5 — finite partial: normalized prime-gap census to 10^10 (decade histograms, closest approaches)

Dear reviewers,

I submit a finite partial result on Erdős Problem #5 (limit points of
normalized prime gaps r_n=(p_{n+1}-p_n)/log n). The problem remains open;
this is not a complete solution and not a prize claim. Finite closest
approaches do not show any constant is a limit point.

Result: exact segmented-sieve census of all gaps with p_{n+1}≤10^10
(pi=455,052,511), histograms of r_n (bin width 0.05) by decade of p_n.
Top decade [10^9,10^10): 404,204,976 gaps, fraction r_n<1 is 0.560448,
r_n<2 is 0.833851, median bin [0.90,0.95), 16,535 gaps with r_n≥10.
Maximum r_n=18.503278579 at n=203,615,628 (gap 354). Closest approaches in
the top decade include |r_n-1.5|=6.43e-10 and |r_n-3.5|=1.0e-11.

Prior record / novelty: searches of OEIS including b-files, Zenodo/DataCite,
arXiv/December 2026 claims and erdosproblemaday on 2026-12-24 found
analytic December 2026 work (limit set still open) and distribution studies
with normalization g/log p_n, but no decade histogram / closest-approach
table for (p_{n+1}-p_n)/log n to 10^10. Dated search result, not priority.

Repository: https://github.com/davidbp87-droid/erdos-5-normalized-prime-gaps (commit 5ba1bd5)
Verification: independent Python sieve reproduces pi, max and all histogram
bins at 10^7; negative control (wrong normalization); clean-copy rerun.

Consent to publish: yes.
AI disclosure: prepared with Muse Spark 1.3. I, David Balsa,
authorised and directed the work and did not personally check the
mathematics. Not peer reviewed.

David Balsa <davidbp87@gmail.com>
