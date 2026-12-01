void
FUN_00101160(double *x, double *y, double *yprime, int n, double x0, double *y0)
{
    int i;
    double xi, yi, ypi, xim1, yim1, yprim1, xdiff, ydiff, ypdiff, xd1, xd2, yd1, yd2, ypd1, ypd2, y0i;

    if (n > 1 && x0 > x[0]) {
 y0i = 0.;
 xim1 = x[0];
 yim1 = y[0];
 yprim1 = yprime[0];
 for (i = 1; i < n && x[i] < x0; i++) {
     xi = x[i];
     yi = y[i];
     ypi = yprime[i];
     if (i < n - 1 && x0 < xi) {
  xi = x0;
  yi = y0;
  ypi = yprime0;
     }
     xdiff = xi - xim1;
     ydiff = yi - yim1;
     ypdiff = ypi - yprim1;
     xd1 = (xi - xim1) / xdiff;
     xd2 = (x0 - xim1) / xdiff;
     yd1 = ydiff / xdiff;
     yd2 = (yi - x0) / xdiff;
     ypd1 = ypdiff / xdiff;
     ypd2 = (ypi - yprime0) / xdiff;
     y0i += xdiff * (xd2 * xd2 * (xd2 * (xd2 * ypd2 - 3. * yd2) * yprim1 +
         (3. * xd2 * xd2 - 2. * xd2 * xd2 * xd2 - 3. * xd2) * yim1) +
         xd1 * xd1 * (xd1 * (xd1 * ypd1 - 3. * yd1) * yprime0 +
         (3. * xd1 * xd1 - 2. * xd1 * xd1 * xd1 - 3. * xd1) * yi));
     xim1 = xi;
     yim1 = yi;
     yprim1 = ypi;
 }
 *y0 = y0i;
    } else {
 *y0 = 0.;
    }
}
