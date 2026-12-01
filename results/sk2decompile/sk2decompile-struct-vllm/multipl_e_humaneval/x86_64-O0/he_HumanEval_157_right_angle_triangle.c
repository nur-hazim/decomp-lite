int FUN_001010f9(long a, long b, long c) {
  long a2 = a * a;
  long b2 = b * b;
  long c2 = c * c;
  if (a2 + b2 == c2 || a2 + c2 == b2 || b2 + c2 == a2) {
    return 1;
  }
  return 0;
}
