long FUN_001010f9(long param1, long param2) {
  long u;
  long v;
  u = labs(param1);
  v = labs(param2);
  while (v != 0) {
    long r = v;
    v = u % v;
    u = r;
  }
  return u;
}
