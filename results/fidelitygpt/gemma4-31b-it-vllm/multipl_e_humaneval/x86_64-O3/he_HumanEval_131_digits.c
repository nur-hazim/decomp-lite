long calculate_digit_product(unsigned long number)
{
  long product;
  bool has_digit;

  product = 0;
  if (number > 0) {
    has_digit = false;
    product = 1;
    while (number > 0) {
      if ((number % 10) != 0) {
        product = product * (number % 10);
        has_digit = true;
      }
      number = number / 10;
    }
    if (!has_digit) {
      product = 0;
    }
  }
  return product;
} //fixed
