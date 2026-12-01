long product_of_odd_digits(long number)
{
  long product = 1;       // Accumulator for the product of odd digits
  bool has_odd_digit = false;   // Flag to track if at least one odd digit was found

  // Return 0 immediately if the input is 0
  if (number == 0) return 0;

  // Process each digit of the number from right to left
  while (number > 0) {
    long current_digit = number % 10; // Extract the last digit
    
    // Check if the digit is odd using a bitwise AND operation
    if (current_digit & 1) {
      product *= current_digit;   // Multiply the accumulator by the odd digit
      has_odd_digit = true;     // Mark that an odd digit has been encountered
    }
    number /= 10;      // Remove the last digit
  }

  // Return the product if odd digits existed; otherwise, return 0
  return has_odd_digit ? product : 0;
}
