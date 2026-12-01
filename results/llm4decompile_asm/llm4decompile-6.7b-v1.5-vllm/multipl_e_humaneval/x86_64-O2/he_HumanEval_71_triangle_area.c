double sub_1140(double a, double b, double c) {
  double s;
  if (a + b >= c && a + c >= b && b + c >= a) {
    s = (a + b + c) / 2;
    return round(sqrt(s * (s - a) * (s - b) * (s - c)) * 100) / 100;
  }
  return -1;
}
