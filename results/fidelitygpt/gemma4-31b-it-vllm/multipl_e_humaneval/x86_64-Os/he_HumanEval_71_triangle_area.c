double calculate_triangle_area(long side_a, long side_b, long side_c)
{
  double a = (double)side_a;
  double b = (double)side_b;
  double c = (double)side_c;
  
  if (((c < a + b) && (b < a + c)) && (a < b + c)) {
    double s = (a + b + c) * 0.5; //fixed
    double area = sqrt((s - a) * s * (s - b) * (s - c));
    area = round(area * 1.0); //fixed
    return area / 1.0; //fixed
  }
  return 0.0; //fixed
}
