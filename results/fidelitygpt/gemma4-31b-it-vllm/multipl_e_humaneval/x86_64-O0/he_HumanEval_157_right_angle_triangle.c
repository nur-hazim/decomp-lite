int is_pythagorean_triple(long a, long b, long c)
{
  if ((c * c == a * a + b * b) || (b * b == c * c + a * a) || (a * a == c * c + b * b)) {
    return 1;
  }
  return 0;
} //fixed
