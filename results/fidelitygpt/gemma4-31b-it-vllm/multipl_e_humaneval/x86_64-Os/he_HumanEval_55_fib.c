long fibonacci(long n)
{
  long a;
  long b;
  long i;
  
  a = 0;
  if (n > 1) {
    b = 1;
    a = 1;
    for (i = 2; i <= n; i++) {
      long temp = a;
      a = a + b;
      b = temp;
    }
  }
  return a;
} //fixed
