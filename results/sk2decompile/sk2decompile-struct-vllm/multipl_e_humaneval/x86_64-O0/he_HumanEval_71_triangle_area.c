double area_triangle(double a, double b, double c) {
  double area = 0.0;
  double s;
  if (a + b > c && a + c > b && b + c > a) {
    s = (a + b + c) / 2.0;
    area = sqrt(s * (s - a) * (s - b) * (s - c));
    area = round(area * 100.0) / 100.0;
  } else {
    area = 1.0;
  }
  return area;
}
