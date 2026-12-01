void
perm (int n, int *perm, int *init, int *fixed)
{
  int i, j, k, s, t, u, p, q, r;

  if (*init)
    {
      if (*fixed == 1)
 {
   s = 0;
   for (i = 1; i <= n; i++)
     {
       t = perm[i];
       perm[i] = perm[n + 1 - i];
       perm[n + 1 - i] = t;
     }
   *fixed = 0;
   if (perm[n] == 1 && perm[1] == n % 2 + 2)
     {
       for (i = 2; i <= n - 1; i++)
  if (perm[i] != perm[i - 1] + 1)
    return;
       *init = 0;
     }
 }
      else
 {
   s = 0;
   for (i = 2; i <= n; i++)
     {
       t = perm[i];
       u = 0;
       for (j = 1; j < i; j++)
  if (perm[j] > t)
    u++;
       s += u;
       if (s % 2 != u * (i - 1))
  {
    s = (s + 1) % 2;
    p = i;
    q = n + 1 + s;
    r = perm[1];
    for (j = 1; j < i; j++)
      if ((perm[j] - q) * (perm[j] - t) < 0)
        {
   r = perm[j];
   k = j;
 }
    perm[k] = t;
    perm[p] = r;
    *fixed = 1;
    return;
  }
     }
   *init = 0;
 }
    }
  else
    {
      for (i = 1; i <= n; i += 2)
 {
   perm[i] = i;
   perm[i + 1] = i + 1;
 }
      *init = 1;
      *fixed = 1;
    }
}
