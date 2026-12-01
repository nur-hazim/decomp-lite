int _DT_FINI
dt_fini(double x[], double y[], int n, int ib, int is, double u[], double v[])
{
 double t[2000 +1], h;
 int i, k;





 if(n > 2000)
  return 1;





 if(ib == 2)
 {
  u[0] = 0.;
  h = (y[1] - y[0])/(x[1] - x[0]);
 }
 else if(ib == 1)
 {
  u[0] = 1.;
  h = ((y[1] - y[0])/(x[1] - x[0]) - h)/(x[1] - x[0]);
 }
 else
  return 2;

 t[0] = h;





 for(i = 1; i < n-1; i++)
 {
  h = (x[i+1] - x[i])/(x[i] - x[i-1]);
  u[i] = (h - 1.)/(h*u[i-1] + 2.);
  t[i] = (6.*((y[i+1] - y[i])/(x[i+1] - x[i]) - (y[i] - y[i-1])/(x[i] - x[i-1]))/(x[i+1] - x[i-1]) - h*t[i-1])/(h*u[i-1] + 2.);
 }





 if(is == 2)
 {
  u[n-1] = (v[n-1] - t[n-2])/(2. + u[n-2]*t[n-2]);
 }
 else if(is == 1)
 {
  h = (y[n-1] - y[n-2])/(x[n-1] - x[n-2]);
  u[n-1] = (v[n-1] - h)/(2. + u[n-2]*h);
 }
 else
  return 3;





 for(i = n-1; i >= 1; i--)
  u[i-1] = t[i-1] + u[i-1]*u[i];

 return 0;
}
