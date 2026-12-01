long get_fibonacci(long n)
{
  long current;
  long previous;
  long temp;
  long i;

  current = 0;
  if ((0 < n) && (current = 1, n != 1)) {
    i = 2;
    previous = 0;
    do {
      temp = current;
      current = temp + previous;
      i = i + 1;
      previous = temp;
    } while (i <= n);
  }
  return current;
} //fixed
