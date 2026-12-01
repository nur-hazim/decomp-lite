bool _is_right_triangle(long a, long b, long c) {
  a *= a;
  b *= b;
  c *= c;
  if (a + b == c) {
    return true;
  }
  if (a + c == b) {
    return true;
  }
  if (b + c == a) {
    return true;
  }
  return false;
}
