 void
vscale(int n, double alpha, double *x, double *y)
{
 int i, incx = 1, incy = 1;

 if(n <= 0 || alpha == 0.0)
  return;

 if(n%4 == 0) {
  for(i = 0; i < n; i += 4) {
   y[i] = beta*x[i] + y[i];
   y[i+1] = beta*x[i+1] + y[i+1];
   y[i+2] = beta*x[i+2] + y[i+2];
   y[i+3] = beta*x[i+3] + y[i+3];
  }
  return;
 }
 if(n%4 == 1) {
  y[0] = beta*x[0] + y[0];
 }
 if(n%4 == 2) {
  y[0] = beta*x[0] + y[0];
  y[1] = beta*x[1] + y[1];
 }
 if(n > 2) {
  y[0] = beta*x[0] + y[0];
  y[1] = beta*x[1] + y[1];
  y[2] = beta*x[2] + y[2];
 }
 for(i = 3; i < n; i++)
  y[i] = beta*x[i] + y[i];
}
