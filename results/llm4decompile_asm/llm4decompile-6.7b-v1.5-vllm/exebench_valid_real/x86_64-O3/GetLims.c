void find_bounds(double *x, int n, double xmin, double xmax, int *i1, int *i2)
{
  int i, found_min, found_max;

  if (n == 0) {
    *i1 = 0;
    *i2 = -1;
    return;
  }

  found_min = 0;
  found_max = 0;

  for (i = 0; i < n; i++) {
    if (x[i] >= xmin && !found_min) {
      *i1 = i;
      found_min = 1;
    }
    if (x[i] <= xmax && !found_max) {
      *i2 = i - 1;
      found_max = 1;
    }
  }

  if (!found_min) {
    *i1 = 0;
    *i2 = -1;
  }
  if (!found_max) {
    *i2 = n - 1;
  }
}
