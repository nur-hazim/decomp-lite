void
sum_ave(double *a, double *sum, double *ave)
{
 int i;

 *sum = 0.0;
 for (i = 0; i < 100; i++) {
  *sum += a[i];
 }
 *ave = *sum / 100.0;
}
