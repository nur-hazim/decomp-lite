struct dbl_range FUN_00101100(double *a,size_t n)
{
  size_t i,j;
  struct dbl_range r;
  double min,max;

  r.min = r.max = 0;
  if (n == 0 || n == 1) return r;
  for (i = 0; i < n; i++) {
    min = max = a[i];
    for (j = i+1; j < n; j++) {
      if (fabs(a[i]-a[j]) < 1e-14) {
        if (a[j] < min) min = a[j];
        else if (a[j] > max) max = a[j];
      }
    }
    if (min < r.min) r.min = min;
    if (max > r.max) r.max = max;
  }
  return r;
}
