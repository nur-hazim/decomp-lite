long product_of_odd_digits(ulong number)
{
  long product = 0; // Stores the running product
  bool has_odd_digit = false; // Flag to track if any odd digits were found

  if (number > 0) {
    product = 1; // Initialize product to 1 for multiplication
    do {
      // Check if the last digit is odd
      if ((number & 1) != 0) {
        product *= (number % 10); // Multiply product by the odd digit
        has_odd_digit = true; // Mark that at least one odd digit exists
      }
      number /= 10; // Move to the next digit
    } while (number > 9); // Continue until only one digit remains

    // Handle the final remaining digit
    if ((number & 1) != 0) {
      product *= (number % 10);
      has_odd_digit = true;
    }

    // If no odd digits were encountered, return 0
    if (!has_odd_digit) {
      product = 0;
    }
  }
  return product;
}
