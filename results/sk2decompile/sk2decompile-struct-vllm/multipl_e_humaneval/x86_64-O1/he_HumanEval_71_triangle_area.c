double triangle_area(long a, long b, long c) {
  double a_d = (double)a;
  double b_d = (double)b;
  double c_d = (double)c;
  double s;
  double area;
  if (a_d + b_d <= c_d) {
    return 1.0;
  }
  if (b_d >= a_d + c_d) {
    return 1.0;
  }
  if (b_d + c_d <= a_d) {
    return 1.0;
  }
  s = (a_d + b_d + c_d) / 2.0;
  area = s * (s - a_d) * (s - b_d) * (s - c_d);
  area = sqrt(area);
  area = round(area * 100.0) / 100.0;
  return area;
}
