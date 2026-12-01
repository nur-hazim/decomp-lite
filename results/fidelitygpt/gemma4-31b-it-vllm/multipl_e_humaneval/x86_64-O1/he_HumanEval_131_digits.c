long calculate_product_of_digits(unsigned long num)
{
  long product;
  bool has_digit;

  product = 0;
  if (num > 0) {
    has_digit = false;
    product = 1;
    while (num > 0) {
      if ((num % 10) != 0) {
        product = product * (num % 10);
        has_digit = true;
      }
      num = num / 10;
    }
    if (!has_digit) {
      product = 0;
    }
  }
  return product;
} //fixed
