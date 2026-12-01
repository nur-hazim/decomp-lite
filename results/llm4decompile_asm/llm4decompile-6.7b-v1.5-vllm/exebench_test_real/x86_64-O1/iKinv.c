void sub_10f9(int32 n, int32 m, int32 *x, int32 *y, int32 *z) {
  int32 i, j, k;

  i = m - 2;
  j = 1;
  while (n > 0) {
    k = i - j;
    if (k * k > n) {
      *x = i;
      *y = j;
      *z = i;
      return;
    }
    n -= k * k;
    i--;
    j++;
  }
  *x = i;
  *y = j + n / k;
  *z = *x + n % (m - *x - 1);
}
