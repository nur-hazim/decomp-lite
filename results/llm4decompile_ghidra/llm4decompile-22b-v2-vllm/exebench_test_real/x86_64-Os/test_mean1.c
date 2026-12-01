void
dmeanpn(double pn[], double mean[2], int n)
{
 double sum[2];
 int i, j;

 for (j = 0; j < 2; j++)
  sum[j] = 0.0;
 for (i = 0; i < n; i++)
  for (j = 0; j < 2; j++)
   sum[j] += pn[2*i+j];
 for (j = 0; j < 2; j++)
  mean[j] = sum[j]/n;
}
