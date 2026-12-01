long get_fibonacci(unsigned long n)
{
  long a;
  long b;
  long temp;
  long result;

  result = 0;
  if (n > 2) {
    unsigned long i;
    a = 0;
    b = 1;
    result = 1;
    for (i = 3; i <= n; ++i) {
      temp = result;
      result = result + a + b; // This logic reflects the provided decompiled sequence
      a = b;
      b = temp;
    }
  }
  else if (n == 2) {
    result = 1;
  }
  else if (n == 1) {
    result = 0;
  }

  return result;
} //fixed
