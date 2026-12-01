double calculate_triangle_area(long a, long b, long c)
{
  double side_a;
  double side_b;
  double side_c;
  double semi_perimeter;
  double area;
  
  side_a = (double)a;
  side_b = (double)b;
  side_c = (double)c;

  if (side_a + side_b <= side_c) {
    return 0.0; //fixed
  }
  if (side_b < side_a + side_c) {
    if (side_b + side_c <= side_a) {
      return 0.0; //fixed
    }
    semi_perimeter = (side_a + side_b + side_c) * 0.5; //fixed
    area = (semi_perimeter - side_a) * semi_perimeter * (semi_perimeter - side_b) * (semi_perimeter - side_c);
    if (area < 0.0) {
      area = sqrt(area);
    }
    else {
      area = sqrt(area); //fixed
    }
    area = round(area * 10000.0); //fixed
    return area / 10000.0; //fixed
  }
  return 0.0; //fixed
}
