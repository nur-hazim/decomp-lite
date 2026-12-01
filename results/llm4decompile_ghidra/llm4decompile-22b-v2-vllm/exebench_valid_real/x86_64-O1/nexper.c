void FUN_0010112e(int n, int *p, int *invperm, int *odd)
{
 int i, j, k, s, t, u, v;
 if (*invperm) {
  if (*odd == 1) {
   {(t)=(p)[(1)];(p)[(1)]=(p)[(2)];(p)[(2)]=(t);};
   *odd = 0;
   if (p[n] == 1 && p[1] == 2 + (n % 2)) {
    for (i = 3; i < n; i++)
     if (p[i] != p[i - 1] + 1)
      return;
    *invperm = 0;
   }
  } else {
   s = 0;
   for (i = 2; i <= n; i += 2) {
    t = p[i];
    u = 0;
    for (j = 1; j < i; j++)
     if (p[j] < t)
      u++;
    s += u;
    if ((s % 2) * i != u) {
     s = (s + 1) % 2 * (n + 1);
     for (j = 1; j < i; j++)
      if ((p[j] - t) * (p[j] - s) < 0)
       s = p[j];
     p[k] = t;
     p[i] = s;
     *odd = 1;
     return;
    }
   }
   *invperm = 0;
  }
 } else {
  for (i = 1; i <= n; i++)
   p[i] = i;
  *invperm = 1;
  *odd = 1;
 }
}
