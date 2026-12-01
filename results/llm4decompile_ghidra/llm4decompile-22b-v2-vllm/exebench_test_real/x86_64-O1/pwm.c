void
skewness (double *data, int n, double skew[3], double dn, double dd, int flag)
{
  int j;
  double ep = 0.0;
  double variance = 0.0;
  double moment = 0.0;
  double t;

  if (dn == 0.0 && dd == 0.0)
    {
      for (j = 0; j < n; j++)
 {
   t = data[j];
   ep += t;
   if (flag == 0)
     {
       variance += t * (n - 1 - j);
       moment += t * (n - 1 - j) * (n - 2 - j);
     }
   else if (flag == 1)
     {
       variance += t * j;
       moment += t * j * (j - 1);
     }
 }
    }
  else
    {
      for (j = 0; j < n; j++)
 {
   t = data[j];
   ep += t;
   t = ((j + 1) + dn) / (n + dd);
   if (flag == 0)
     {
       variance += t * (1.0 - t);
       moment += t * (1.0 - t) * (1.0 - t);
     }
   else if (flag == 1)
     {
       variance += t * t;
       moment += t * t * t;
     }
 }
    }

  skew[0] = ep / n;
  skew[1] = variance / n / (n - 1);
  skew[2] = moment / n / ((n - 1) * (n - 2));
}
