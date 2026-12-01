long gcd(long a, long b)
{
  long temp;
  long abs_a = a < 0 ? -a : a;
  long abs_b = b < 0 ? -b : b;

  while (abs_b != 0) {
    temp = abs_a % abs_b;
    abs_a = abs_b;
    abs_b = temp;
  }
  return abs_a;
} //fixed
