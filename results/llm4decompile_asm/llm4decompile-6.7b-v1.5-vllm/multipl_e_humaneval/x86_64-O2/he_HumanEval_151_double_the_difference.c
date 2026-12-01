size_t
sum_of_squares(double *a, size_t n)
{
  size_t i;
  size_t sum = 0;

  for (i = 0; i < n; i++) {
    double x = a[i];
    if (x >= 0 && x == (size_t)x && (size_t)x % 2 == 1) {
      sum += (size_t)x * (size_t)x;
    } else {
      return 0;
    }
  }

  return sum;
}
