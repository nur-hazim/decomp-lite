long multiply_last_digits(long num1, long num2)
{
  long last_digit1;
  long last_digit2;
  
  last_digit2 = num2 % 10;
  if (last_digit2 < 0) {
    last_digit2 = -last_digit2;
  }
  last_digit1 = num1 % 10;
  if (last_digit1 < 0) {
    last_digit1 = -last_digit1;
  }
  return last_digit1 * last_digit2;
} //fixed
