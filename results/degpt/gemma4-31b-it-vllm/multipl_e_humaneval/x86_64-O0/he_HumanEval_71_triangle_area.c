double calculate_triangle_area(long side_a, long side_b, long side_c)
{
  // Convert input parameters to double precision floating point
  double a = (double)side_a;
  double b = (double)side_b;
  double c = (double)side_c;

  // Check if the three sides satisfy the triangle inequality theorem
  if ((c < a + b) && (b < a + c) && (a < b + c)) {
    // Calculate the semi-perimeter (s = (a + b + c) / 2)
    double semi_perimeter = (a + b + c) / TWO;
    
    // Calculate the area using Heron's formula
    double triangle_area = sqrt((semi_perimeter - a) * semi_perimeter * (semi_perimeter - b) * (semi_perimeter - c));
    
    // Round the result to a specific number of decimal places
    return round(triangle_area * PRECISION_FACTOR) / PRECISION_FACTOR;
  }

  // Return error value or 0 if the sides do not form a valid triangle
  return INVALID_TRIANGLE_VALUE;
}
