long long FUN_00101100(long param1, long param2) {
  long l2;
  long l3;
  l2 = param2 % 10;
  if (l2 < 0) {
    l2 = -l2;
  }
  l3 = param1 % 10;
  if (l3 < 0) {
    l3 = -l3;
  }
  return l2 * l3;
}
