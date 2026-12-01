int
is_prime (long int number)
{
  int factors = 0;
  long int test = 2;

  if (number < 8)
    return 0;

  while (1) {
    if (number % test == 0) {
      factors++;
      number = number / test;
    } else {
      test++;
      if (test * test > number)
        break;
    }
  }

  if (number > 1)
    factors++;

  return factors == 3;
}
