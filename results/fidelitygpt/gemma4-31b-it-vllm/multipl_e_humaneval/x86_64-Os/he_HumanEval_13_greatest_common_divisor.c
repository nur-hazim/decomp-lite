void gcd(long a, long b)
{
  long temp;
  
  if (a < 0) a = -a;
  if (b < 0) b = -b;
  
  while (b != 0) {
    temp = a % b;
    a = b;
    b = temp;
  }
} //fixed
