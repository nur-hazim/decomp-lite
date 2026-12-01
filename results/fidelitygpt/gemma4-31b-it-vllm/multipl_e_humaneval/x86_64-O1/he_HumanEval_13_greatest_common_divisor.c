long gcd(long a, long b)
{
  long abs_a = (a < 0) ? -a : a; //fixed I3, I4
  long abs_b = (b < 0) ? -b : b; //fixed I3, I4
  
  while (abs_b != 0) {
    long temp = abs_a % abs_b;
    abs_a = abs_b;
    abs_b = temp;
  }
  return abs_a;
} //fixed
