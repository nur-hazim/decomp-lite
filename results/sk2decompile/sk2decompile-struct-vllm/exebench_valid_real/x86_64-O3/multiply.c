void __mulss(int a, int b, int *res) {
  res[0] = a * b;
  res[0] &= 0x7fffffff;
  if (res[0] & 0x40000000) {
    res[1] = (int)((a * b - 16.0) / 16.0);
  } else {
    res[1] = (int)((a * b + 16.0) / 16.0);
  }
}
