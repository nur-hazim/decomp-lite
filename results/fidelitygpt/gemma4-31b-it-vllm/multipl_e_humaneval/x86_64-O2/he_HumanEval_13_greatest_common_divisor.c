long gcd(long a, long b)
{
  long abs_a = a < 0 ? -a : a;
  long abs_b = b < 0 ? -b : b;
  
  if (abs_b != 0) {
    while (abs_b != 0) {
      long temp = abs_b;
      abs_b = abs_a % abs_b;
      abs_a = temp;
    }
    return abs_a;
  }
  return abs_a;
} //fixed
