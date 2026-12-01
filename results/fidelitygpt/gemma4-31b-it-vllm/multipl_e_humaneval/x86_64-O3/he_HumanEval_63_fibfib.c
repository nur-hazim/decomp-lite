long calculate_fibonacci(unsigned long n)
{
  long a = 0;
  long b = 0;
  long current = 0;
  long prev = 0;
  unsigned long i;

  if (n == 0) {
    return 0;
  }
  if (n == 1 || n == 2) {
    return 1;
  }

  current = 1;
  prev = 0;
  b = 0;
  for (i = 3; i <= n; ++i) {
    long next = current + prev + b;
    b = prev;
    prev = current;
    current = next;
  }
  return current;
} //fixed
