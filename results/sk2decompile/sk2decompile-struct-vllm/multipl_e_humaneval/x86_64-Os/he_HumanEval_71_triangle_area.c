double heron(long a, long b, long c) {
  double aa = (double)a;
  double bb = (double)b;
  double cc = (double)c;
  double s;
  double area;
  if (aa + bb <= cc || aa + cc <= bb || bb + cc <= aa) {
    return 1.0;
  }
  s = (aa + bb + cc) / 2.0;
  area = sqrt(s * (s - aa) * (s - bb) * (s - cc));
  area = round(area * 100.0) / 100.0;
  return area;
}
