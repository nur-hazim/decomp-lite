bool is_right_triangle(long side_a, long side_b, long side_c)
{
  // Calculate the square of each input parameter
  side_a = side_a * side_a;
  side_b = side_b * side_b;
  side_c = side_c * side_c;

  // Check if any combination of the squares satisfies the Pythagorean theorem (a^2 + b^2 = c^2)
  return (side_a + side_b == side_c) || (side_a + side_c == side_b) || (side_b + side_c == side_a);
}
