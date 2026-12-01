void _zrot(double c, double s, double *x, double *y) {
  double x0 = *x;
  double y0 = *y;
  *y = c * y0 - s * x0;
  *x = c * x0 + s * y0;
}
