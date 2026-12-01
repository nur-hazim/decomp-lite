long fibonacci(long n)
{
  long a;
  long b;
  long temp;

  if (n < 1) {
    b = 0;
  }
  else if (n == 1) {
    b = 1;
  }
  else {
    a = 0;
    b = 1;
    for (temp = 2; temp <= n; temp = temp + 1) {
      long next = b + a;
      a = b;
      b = next;
    }
  }
  return b;
} //fixed
