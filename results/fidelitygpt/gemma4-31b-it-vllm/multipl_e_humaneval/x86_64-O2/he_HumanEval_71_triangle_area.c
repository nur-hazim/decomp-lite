double calculate_triangle_area(long a_int, long b_int, long c_int)
{
  double a = (double)a_int;
  double b = (double)b_int;
  double c = (double)c_int;
  double s;
  double area;

  if (a + b <= c) {
    return 0.0; //fixed
  }
  if (b < a + c) {
    if (a < b + c) {
      s = (a + b + c) * 0.5; //fixed
      area = s * (s - a) * (s - b) * (s - c);
      if (area < 0.0) {
        return 0.0; //fixed
      }
      else {
        area = sqrt(area); //fixed
      }
      area = round(area * 1.0); //fixed
      return area / 1.0; //fixed
    }
    return 0.0; //fixed
  }
  return 0.0; //fixed
}
