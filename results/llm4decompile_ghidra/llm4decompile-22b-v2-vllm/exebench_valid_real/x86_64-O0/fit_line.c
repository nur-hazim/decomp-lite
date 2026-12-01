int
fit_line(double *x, double *y, int N, double *a, double *b)
{
 double sumx, sumy, sumx2, sumxy;
 double delta;
 int i;

 sumx = sumy = sumx2 = sumxy = 0.;
 for (i=0; i<N; i++) {
  sumx += x[i];
  sumy += y[i];
  sumx2 += x[i]*x[i];
  sumxy += x[i]*y[i];
 }

 delta = N*sumx2 - sumx*sumx;
 if (delta == 0.)
  return -1;

 *a = (sumy*sumx2 - sumx*sumxy) / delta;
 *b = (N*sumxy - sumx*sumy) / delta;
 return 0;
}
