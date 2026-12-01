undefined4 is_right_triangle(long side_a, long side_b, long side_c)
{
  // Calculate the square of each input parameter
  side_a *= side_a;
  side_b *= side_b;
  side_c *= side_c;

  // Check if the squares satisfy the Pythagorean theorem (a^2 + b^2 = c^2)
  // Returns true if the parameters form a right-angled triangle
  return (side_c == side_b + side_a) || (side_b == side_c + side_a) || (side_a == side_c + side_b);
}
