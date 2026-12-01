double
triangle_area (double a, double b, double c)
{
  double s;

  if (a + b <= c || a + c <= b || b + c <= a)
    return 0.0;

  s = (a + b + c) / 2.0;
  return round (sqrt (s * (s - a) * (s - b) * (s - c)) * 1000000.0) / 1000000.0;
}
