bool is_right_triangle(long a, long b, long c)
{
  long a2 = a * a;
  long b2 = b * b;
  long c2 = c * c;

  if (a2 + b2 == c2 || a2 + c2 == b2 || b2 + c2 == a2) {
    return true;
  }
  return false;
} //fixed
