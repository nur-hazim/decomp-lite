long calculate_odd_digit_product(long number)
{
  long product;
  bool has_odd_digit;
  
  product = 0;
  if (number != 0) {
    has_odd_digit = false;
    product = 1;
    while (number > 0) {
      long digit = number % 10;
      if (digit & 1) {
        product = product * digit;
        has_odd_digit = true;
      }
      number = number / 10;
    }
    if (!has_odd_digit) {
      product = 0;
    }
  }
  return product;
} //fixed
