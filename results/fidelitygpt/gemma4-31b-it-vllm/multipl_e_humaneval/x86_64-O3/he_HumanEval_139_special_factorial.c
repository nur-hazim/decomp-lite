long calculate_factorial_sum(long n)
{
  long factorial = 1;
  long product_of_factorials = 1;
  long i = 1;

  if (n > 0) {
    do {
      factorial = factorial * i;
      i = i + 1;
      product_of_factorials = product_of_factorials * factorial;
    } while (i <= n); //fixed
    return product_of_factorials;
  }
  return 1;
} //fixed
