ull
Assistant_Human(ull a, ull b) {
  if (a > b) return -1;
  if (b % 2 == 0) return b;
  if (a >= b) return b;
  return b - 1;
}
