long calculate_factorial_sum(long n)
{
  long i;
  long current_factorial;
  long total_product;
  
  if (n < 1) {
    total_product = 1;
  }
  else {
    i = 1;
    current_factorial = 1;
    total_product = 1;
    do {
      current_factorial = current_factorial * i;
      total_product = total_product * current_factorial;
      i = i + 1;
    } while (i != n + 1);
  }
  return total_product;
} //fixed
