double sub_1139(size_t a, size_t b, size_t c) {
  double p = (a + b + c) / 2.0;
  if (a + b <= c || a + c <= b || b + c <= a) {
    return 0.0;
  }
  return round(100.0 * sqrt(p * (p - a) * (p - b) * (p - c)) / 4.0) / 100.0;
}
