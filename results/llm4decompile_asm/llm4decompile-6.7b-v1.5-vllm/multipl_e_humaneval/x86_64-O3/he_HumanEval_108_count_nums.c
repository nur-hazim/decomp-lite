size_t
count_zeros(const u64 *a, size_t n)
{
  size_t i, z = 0;
  for (i = 0; i < n; i++) {
    if (a[i] > 0) {
      z++;
    } else if (a[i] < 0) {
      u64 x = -a[i];
      u64 y = 0;
      while (x > 0) {
        y += x % 10;
        x /= 10;
      }
      if (y > 2 * (a[i] / 10)) {
        z++;
      }
    }
  }
  return z;
}
