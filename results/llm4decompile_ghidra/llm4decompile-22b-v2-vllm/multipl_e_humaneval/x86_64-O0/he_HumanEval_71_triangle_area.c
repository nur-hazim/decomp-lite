double
triangle_area (double a, double b, double c)
{
  double s;

  if (a + b <= c || a + c <= b || b + c <= a)
    return -1.0;

  s = (a + b + c) / 2.0;
  return round (sqrt (s * (s - a) * (s - b) * (s - c)) * 100.0) / 100.0;
}
