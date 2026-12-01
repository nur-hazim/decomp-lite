long calculate_odd_digit_product(long number)
{
  long product;
  bool has_odd_digit;
  long temp_number;

  product = 1;
  has_odd_digit = false;
  temp_number = number;

  if (number == 0) {
    product = 0;
  }
  else {
    while (temp_number > 0) {
      long digit = temp_number % 10;
      if ((digit & 1) != 0) {
        product = product * digit;
        has_odd_digit = true;
      }
      temp_number = temp_number / 10;
    }
    if (!has_odd_digit) {
      product = 0;
    }
  }
  return product;
} //fixed
