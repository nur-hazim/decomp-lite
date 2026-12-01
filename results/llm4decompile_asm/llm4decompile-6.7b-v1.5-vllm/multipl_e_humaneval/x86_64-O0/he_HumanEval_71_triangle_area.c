double sub_1139(size_t a, size_t b, size_t c) {
  double a_d = (double)a;
  double b_d = (double)b;
  double c_d = (double)c;
  if (a_d + b_d <= c_d || a_d + c_d <= b_d || b_d + c_d <= a_d) {
    return 1.0;
  }
  double s = (a_d + b_d + c_d) / 2.0;
  double area = sqrt(s * (s - a_d) * (s - b_d) * (s - c_d));
  return round(area * 100.0) / 100.0;
}
