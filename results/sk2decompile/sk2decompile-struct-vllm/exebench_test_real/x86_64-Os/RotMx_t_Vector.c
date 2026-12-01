void _mul_mod(int *res, int *a, int *b, int mod) {
  res[0] = a[0] * b[0];
  if (mod > 0) {
    res[0] += a[1] * b[1];
    res[0] %= mod;
    if (res[0] < 0) res[0] += mod;
    res[1] = a[3] * b[0];
    res[1] += a[4] * b[1];
    res[1] %= mod;
    if (res[1] < 0) res[1] += mod;
    res[2] = a[6] * b[0];
    res[2] += a[7] * b[1];
    res[2] %= mod;
    if (res[2] < 0) res[2] += mod;
  } else {
    res[0] += a[1] * b[1];
    res[0] += a[2] * b[2];
    res[1] = a[3] * b[0];
    res[1] += a[4] * b[1];
    res[1] += a[5] * b[2];
    res[2] = a[6] * b[0];
    res[2] += a[7] * b[1];
    res[2] += a[8] * b[2];
  }
}
