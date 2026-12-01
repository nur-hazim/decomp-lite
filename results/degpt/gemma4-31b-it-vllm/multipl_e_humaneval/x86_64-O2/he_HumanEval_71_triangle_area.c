double calculate_triangle_area(long side_a, long side_b, long side_c)
{
  // Cast input parameters to double for floating point calculations
  double side_a_dbl = (double)side_a;
  double side_b_dbl = (double)side_b;
  double side_c_dbl = (double)side_c;

  // Validate triangle inequality theorem: sum of any two sides must be greater than the third
  if (side_a_dbl + side_b_dbl <= side_c_dbl || side_b_dbl >= side_a_dbl + side_c_dbl || side_a_dbl >= side_b_dbl + side_c_dbl) {
    return ERROR_VALUE; // Return error value if not a valid triangle
  }

  // Calculate semi-perimeter (s = (a + b + c) / 2)
  double semi_perimeter = (side_a_dbl + side_b_dbl + side_c_dbl) * HALF_CONSTANT;
  
  // Calculate area squared using Heron's formula: Area^2 = s(s-a)(s-b)(s-c)
  double area_squared = (semi_perimeter - side_a_dbl) * semi_perimeter * (semi_perimeter - side_b_dbl) * (semi_perimeter - side_c_dbl);
  
  // Compute the square root of the area squared
  double final_area = (area_squared < 0.0) ? sqrt(area_squared) : SQRT(area_squared);

  // Round the result to a specific number of decimal places
  return round(final_area * ROUNDING_FACTOR) / ROUNDING_FACTOR;
}
