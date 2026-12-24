# Adversarial audit — #5

- Normalization is $\log n$ (index), as in the problem statement, not
  $\log p_n$; the two differ by factor $\to1$ but finite values differ.
  Negative control confirms the distinction is detected.
- Indexing: gap $p_{n+1}-p_n$ is recorded when $p_{n+1}$ is found, with
  pi_ = n at that moment; gaps with $n<2$ excluded ($\log1=0$).
- Decade of a gap is by $p_n$; top-decade closest approaches use
  $p_n\ge10^9$. Histogram bins $[0.05b,0.05(b+1))$, overflow bin $r_n\ge10$.
- $\pi(10^{10})=455{,}052{,}511$ and $\pi(10^9)=50{,}847{,}534$ match known
  values; max gap 354 below $10^{10}$ is consistent with prime-gap tables.
- Independent Python sieve reproduces all bins at $10^7$.
- Caveat: finite closest approaches do not imply limit points. Novelty is a
  dated (2026-12-24) search result.
