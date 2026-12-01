long calculate_factorial_sum(long n)
{
  long factorial = 1;
  long product_accumulator = 1;
  long i = 1;

  if (n > 0) {
    do {
      factorial = factorial * i;
      i = i + 1;
      product_accumulator = product_accumulator * factorial;
    } while (i != n + 1); //fixed
    return product_accumulator;
  }
  return 1;
} //fixed
