double calculate_triangle_area(long side_a, long side_b, long side_c)
{
  // Convert input parameters to double precision floating point
  double side1 = (double)side_a;
  double side2 = (double)side_b;
  double side3 = (double)side_c;

  // Check if the three sides satisfy the triangle inequality theorem
  if ((side3 < side1 + side2) && (side2 < side1 + side3) && (side1 < side2 + side3)) {
    // Calculate the semi-perimeter (s = (a + b + c) / 2)
    double semi_perimeter = (side1 + side2 + side3) * HALF_CONSTANT;
    
    // Calculate the area of the triangle using Heron's formula
    double triangle_area = sqrt((semi_perimeter - side1) * semi_perimeter * (semi_perimeter - side2) * (semi_perimeter - side3));
    
    // Round the result to a specific number of decimal places
    return round(triangle_area * ROUNDING_FACTOR) / ROUNDING_FACTOR;
  }
  
  // Return a default/error value if the sides do not form a valid triangle
  return ERROR_VALUE;
}
