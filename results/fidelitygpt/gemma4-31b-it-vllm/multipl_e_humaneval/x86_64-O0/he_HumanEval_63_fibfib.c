long get_tribonacci_number(long n)
{
  long a = 0;
  long b = 0;
  long c = 1;
  long result = 0;

  if (n == 0) {
    result = 0;
  }
  else if (n == 1) {
    result = 0;
  }
  else if (n == 2) {
    result = 1;
  }
  else {
    for (long i = 3; i <= n; i++) {
      result = c + b + a;
      a = b;
      b = c;
      c = result;
    }
  }
  return result;
} //fixed
