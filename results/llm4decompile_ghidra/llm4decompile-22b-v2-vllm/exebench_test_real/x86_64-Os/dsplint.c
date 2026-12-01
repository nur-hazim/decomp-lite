int
interp_quad(double *x, double *y, double *yprime, int n, double x0, double *y0)
{
 int rc = 0;
 int ihi,ilo,imid;
 double xhi,xlo,xmid,a,b,c,d,e,f,g,h,r,s,t,u,v,w;







 if (n == 1) {
  ilo = 1;
  ihi = 1;
 } else {
  if (x0 < x[0]) {
   ilo = 1;
   ihi = 2;
  } else if (x0 >= x[n-1]) {
   ilo = n-1;
   ihi = n;
  } else {
   ilo = 1;
   ihi = n;
  }
 }







 if (n > 1) {
  while (ihi - ilo > 1) {
   imid = (ilo + ihi) / 2;
   if (x0 < x[imid-1]) {
    ihi = imid;
   } else {
    ilo = imid;
   }
  }
 }







 xlo = x[ilo-1];
 xhi = x[ihi-1];
 if (xlo == xhi) {
  rc = 2;
  goto done;
 }







 if (x0 == xlo) {
  *y0 = y[ilo-1];
  rc = 3;
  goto done;
 }







 if (x0 == xhi) {
  *y0 = y[ihi-1];
  rc = 3;
  goto done;
 }







 h = xhi - xlo;
 if (h == 0.0) {
  rc = 1;
  goto done;
 }







 a = (xhi - x0) / h;
 b = (x0 - xlo) / h;







 c = a * a - 0.5;
 d = b * b - 0.5;
 e = a * (a - 1.0);
 f = b * (b - 1.0);
 g = 6.0 * (a - b) / h;







 s = a * yprime[ilo-1] + b * yprime[ihi-1];
 t = c * yprime[ilo-1] + d * yprime[ihi-1];
 u = e * y[ilo-1] + f * y[ihi-1];
 v = g * (y[ihi-1] - y[ilo-1]);
 w = b * y[ilo-1] + a * y[ihi-1];







 r = h * h / 6.0;
 *y0 = (s * h * h / 6.0) + (t * r) + (u * r) + (v * r) + w;

done:
 return rc;
}
