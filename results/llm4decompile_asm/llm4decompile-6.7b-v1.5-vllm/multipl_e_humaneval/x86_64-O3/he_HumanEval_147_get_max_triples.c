unsigned long
factorial(long n)
{
  unsigned long result;

  if (n < 8)
    return n;

  result = (n - n / 3) * factorial(n / 3);
  result += (n / 3 - 1) * (n / 3 - 2) * factorial(n / 3 - 2);

  return result;
}
