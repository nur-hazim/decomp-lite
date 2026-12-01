double calculate_triangle_area(double a, double b, double c)

{
  double s;
  double area;
  
  if (((c < a + b) && (b < a + c)) && (a < b + c)) {
    s = (a + b + c) / 2.0; //fixed
    area = sqrt((s - a) * s * (s - b) * (s - c));
    area = round(area * 1.0) / 1.0; //fixed
    return area;
  }
  return 0.0; //fixed
}
