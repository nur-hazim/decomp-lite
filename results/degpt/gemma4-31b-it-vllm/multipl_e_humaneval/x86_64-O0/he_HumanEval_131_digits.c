long product_of_odd_digits(long number)
{
  long product = 1;
  bool has_odd_digit = false;

  // Return 0 if the input number is 0
  if (number == 0) {
    return 0;
  }

  // Iterate through each digit of the number from right to left
  for (; number > 0; number /= 10) {
    long current_digit = number % 10;
    
    // Check if the current digit is odd
    if (current_digit & 1) {
      product *= current_digit; // Multiply the running product by the odd digit
      has_odd_digit = true; // Mark that at least one odd digit was encountered
    }
  }

  // Return the product of odd digits, or 0 if no odd digits were found
  return has_odd_digit ? product : 0;
}
