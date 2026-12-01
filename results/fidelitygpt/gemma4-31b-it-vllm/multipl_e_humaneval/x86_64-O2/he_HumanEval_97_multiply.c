long multiply_last_digits(long num1, long num2)
{
  long digit1;
  long digit2;
  
  digit2 = num2 % 10;
  if (digit2 < 0) {
    digit2 = -digit2;
  }
  
  digit1 = num1 % 10;
  if (digit1 < 0) {
    digit1 = -digit1;
  }
  
  return digit1 * digit2;
} //fixed
