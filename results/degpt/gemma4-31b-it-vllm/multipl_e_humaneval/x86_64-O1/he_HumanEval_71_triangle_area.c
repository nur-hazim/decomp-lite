double calculate_triangle_area(long side_a, long side_b, long side_c)
{
  // Cast input parameters to double for floating point calculations
  double side1 = (double)side_a;
  double side2 = (double)side_b;
  double side3 = (double)side_c;

  // Validate triangle inequality theorem: sum of any two sides must be greater than the third
  if (side1 + side2 <= side3 || side2 + side3 <= side1 || side2 >= side1 + side3) {
    return ERROR_VALUE; // Return error value if not a valid triangle
  }

  // Calculate semi-perimeter (s = (a + b + c) / 2)
  double semi_perimeter = (side1 + side2 + side3) * HALF_CONSTANT;
  
  // Calculate area squared using Heron's formula: Area^2 = s(s-a)(s-b)(s-c)
  double area_squared = (semi_perimeter - side1) * semi_perimeter * (semi_perimeter - side2) * (semi_perimeter - side3);
  
  // Compute the square root of the area squared
  double final_area = (area_squared < 0.0) ? sqrt(area_squared) : SQRT(area_squared);

  // Round the result to a specific precision defined by _DAT_00102010
  return round(final_area * PRECISION_FACTOR) / PRECISION_FACTOR;
}
