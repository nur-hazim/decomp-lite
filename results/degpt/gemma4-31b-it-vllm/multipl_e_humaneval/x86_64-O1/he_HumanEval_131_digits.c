long product_of_odd_digits(ulong number)
{
  long product = 0;      // Accumulator for the product of digits
  bool has_odd_digit = false;  // Flag to track if any odd digits were found

  if (number > 0) {
    do {
      // Check if the current last digit is odd
      if ((number & 1) != 0) {
        product *= (long)(number % 10); // Multiply accumulator by the odd digit
        has_odd_digit = true;                  // Mark that at least one odd digit exists
      }
      number /= 10; // Move to the next digit
    } while (number > 9);

    if (!has_odd_digit) {
      product = 0;      // Return 0 if no odd digits were encountered
    } else if (product == 0) {
      product = 1;      // Handle edge case for initialization/zero product
    }
  }
  return product;
}
