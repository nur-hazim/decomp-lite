long multiply_last_digits(long num1, long num2)
{
  // Extract the last digit of the first parameter
  long last_digit1 = num1 % 10;
  // Extract the last digit of the second parameter
  long last_digit2 = num2 % 10;

  // Ensure the first digit is positive (absolute value)
  if (last_digit1 < 0) last_digit1 = -last_digit1;
  // Ensure the second digit is positive (absolute value)
  if (last_digit2 < 0) last_digit2 = -last_digit2;

  // Return the product of the two absolute last digits
  return last_digit1 * last_digit2;
}
