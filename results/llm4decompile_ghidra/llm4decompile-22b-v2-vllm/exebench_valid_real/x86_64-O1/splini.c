void
FUN_0010112e (double *x, double *y, double *yprime, int n, double x0,
       double *y0)
{
  int i;
  double xi, yi, ypi, xip, ypip, yi0, ypi0, xim, yim, yprim, xmm, ymm,
    yprimm, xx, xxm, xxp, yyy, xmmm, xmmp, xxmm, xxmmm, xxmmp, xxmp,
    xxpp, xxmpp, xxpmm, xxpm, xxmmmm, xxmmmmp, xxmmmmm, xxmmmmmp,
    xxmmmmmm, xxmmmmmmm, xxmmmmmmmm, xxmmmmmmmmm, xxmmmmmmmmmm,
    xxmmmmmmmmmmm, xxmmmmmmmmmmmm, xxmmmmmmmmmmmmm, xxmmmmmmmmmmmmmm,
    xxmmmmmmmmmmmmmmm, xxmmmmmmmmmmmmmmmm, xxmmmmmmmmmmmmmmmmm,
    xxmmmmmmmmmmmmmmmmmm, xxmmmmmmmmmmmmmmmmmmm, xxmmmmmmmmmmmmmmmmmmmm,
    xxmmmmmmmmmmmmmmmmmmmmm, xxmmmmmmmmmmmmmmmmmmmmmm,
    xxmmmmmmmmmmmmmmmmmmmmmmm, xxmmmmmmmmmmmmmmmmmmmmmmmm,
    xxmmmmmmmmmmmmmmmmmmmmmmmmm, xxmmmmmmmmmmmmmmmmmmmmmmmmmm,
    xxmmmmmmmmmmmmmmmmmmmmmmmmmmm, xxmmmmmmmmmmmmmmmmmmmmmmmmmmmm,
    xxmmmmmmmmmmmmmmmmmmmmmmmmmmmmm, xxmmmmmmmmmmmmmmmmmmmmmmmmmmmmmm,
    xxmmmmmmmmmmmmmmmmmmmmmmmmmmmmmm, xxmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmm,
    xxmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmm, xxmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmm,
    xxmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmm, xxmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmm,
    xxmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmm, xxmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmm,
    xxmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmm, xxmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmm,
    xxmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmm, xxmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmm,
    xxmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmm, xxmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmm,
    xxmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmm, xxmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmm,
    xxmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmm, xxmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmm,
    xxmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmm, xxmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmm,
    xxmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmm, xxmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmm,
    xxmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmm, xxmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmm,
    xxmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmm, xxmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmm,
    xxmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmm, xxmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmm,
    xxmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmm, xxmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmm,
    xxmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmm, xxmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmm,
    xxmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmm, xxmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmm,
    xxmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmm, xxmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmm,
    xxmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmm, xxmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmm,
    xxmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmm, xxmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmm,
    xxmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmm, xxmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmm,
    xxmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmm, xxmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmm,
    xxmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmm, y0[0];

  y0[0] = 0.0;
  if (n > 1)
    {
      if (x[0] < x0)
 {
   xi = x[0];
   yi = y[0];
   ypi = yprime[0];
   i = 1;
   while (x[i] < x0)
     {
       xip = x[i];
       ypip = yprime[i];
       xx = xip - xi;
       xxm = xip - x0;
       xxmm = xx * xx;
       xxmmm = xxmm * xx;
       xxmmmm = xxmmm * xx;
       xxmmmmm = xxmmmm * xx;
       xxmmmmmm = xxmmmmm * xx;
       xxmmmmmmm = xxmmmmmm * xx;
       xxmmmmmmmm = xxmmmmmmm * xx;
       xxmmmmmmmmm = xxmmmmmmmm * xx;
       xxmmmmmmmmmm = xxmmmmmmmmm * xx;
       xxmmmmmmmmmmm = xxmmmmmmmmmm * xx;
       xxmmmmmmmmmmmm = xxmmmmmmmmmmm * xx;
       xxmmmmmmmmmmmmm = xxmmmmmmmmmmmm * xx;
       xxmmmmmmmmmmmmmm = xxmmmmmmmmmmmmm * xx;
       xxmmmmmmmmmmmmmmm = xxmmmmmmmmmmmmmm * xx;
       xxmmmmmmmmmmmmmmmm = xxmmmmmmmmmmmmmmm * xx;
       xxmmmmmmmmmmmmmmmmm = xxmmmmmmmmmmmmmmmm * xx;
       xxmmmmmmmmmmmmmmmmmm = xxmmmmmmmmmmmmmmmmm * xx;
       xxmmmmmmmmmmmmmmmmmmm = xxmmmmmmmmmmmmmmmmmm * xx;
       xxmmmmmmmmmmmmmmmmmmmm = xxmmmmmmmmmmmmmmmmmmm * xx;
       xxmmmmmmmmmmmmmmmmmmmmm = xxmmmmmmmmmmmmmmmmmmmm * xx;
       xxmmmmmmmmmmmmmmmmmmmmmm = xxmmmmmmmmmmmmmmmmmmmmm * xx;
       xxmmmmmmmmmmmmmmmmmmmmmmm = xxmmmmmmmmmmmmmmmmmmmmmm * xx;
       xxmmmmmmmmmmmmmmmmmmmmmmmm = xxmmmmmmmmmmmmmmmmmmmmmmm * xx;
       xxmmmmmmmmmmmmmmmmmmmmmmmmm = xxmmmmmmmmmmmmmmmmmmmmmmmm * xx;
       xxmmmmmmmmmmmmmmmmmmmmmmmmmm = xxmmmmmmmmmmmmmmmmmmmmmmmmm * xx;
       xxmmmmmmmmmmmmmmmmmmmmmmmmmmm = xxmmmmmmmmmmmmmmmmmmmmmmmmmm * xx;
       xxmmmmmmmmmmmmmmmmmmmmmmmmmmmm = xxmmmmmmmmmmmmmmmmmmmmmmmmmmm * xx;
       xxmmmmmmmmmmmmmmmmmmmmmmmmmmmmm = xxmmmmmmmmmmmmmmmmmmmmmmmmmmmm * xx;
       xxmmmmmmmmmmmmmmmmmmmmmmmmmmmmmm = xxmmmmmmmmmmmmmmmmmmmmmmmmmmmmm * xx;
       xxmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmm = xxmmmmmmmmmmmmmmmmmmmmmmmmmmmmmm * xx;
       xxmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmm = xxmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmm * xx;
       xxmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmm = xxmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmm * xx;
       xxmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmm = xxmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmm * xx;
       xxmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmm = xxmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmm * xx;
       xxmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmm = xxmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmm * xx;
       xxmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmm = xxmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmm * xx;
       xxmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmm = xxmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmm * xx;
       xxmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmm = xxmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmm * xx;
       xxmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmm = xxmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmm * xx;
       xxmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmm = xxmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmm * xx;
       xxmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmm = xxmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmm * xx;
       xxmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmm = xxmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmm * xx;
       xxmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmm = xxmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmm * xx;
       xxmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmm = xxmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmmm * xx;
       xxmmmmmmmmmmmmmmmmmmmmmmmmmm
