long calculate_fibonacci(unsigned long n)
{
  long current;
  long prev1;
  long prev2;
  long temp;
  long index;

  current = 0;
  if (n > 2) {
    index = 3;
    prev1 = 0;
    prev2 = 0;
    temp = 1;
    do {
      current = temp + prev1 + prev2;
      index = index + 1;
      prev1 = prev2;
      prev2 = temp;
      temp = current;
    } while (index != n + 1);
  }
  else if (n == 1 || n == 2) {
    current = 1;
  }

  return current;
} //fixed
