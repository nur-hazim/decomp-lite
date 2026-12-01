bool _divides(long a, long b) {
  long c;
  if (a == 1) return true;
  if (b == 0) return a == 0;
  if (b == 1) return a == 1;
  if (b == -1) return a == 1 || a == -1;
  c = a;
  if (c == 0) return false;
  do {
    if (c % b != 0) return false;
    c /= b;
  } while (c != 1);
  return true;
}
