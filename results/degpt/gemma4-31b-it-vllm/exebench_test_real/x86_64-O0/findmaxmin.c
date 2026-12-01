void find_min_max_digits(int number, int *max_digit, int *min_digit)
{
  *max_digit = -1; // Initialize max digit to minimum possible value
  *min_digit = 10; // Initialize min digit to maximum possible value
  
  // Iterate through each digit of the number
  for (; number != 0; number /= 10) {
    int digit = number % 10; // Extract the last digit
    
    // Update maximum digit found
    if (*max_digit < digit) {
      *max_digit = digit;
    }
    
    // Update minimum digit found
    if (digit < *min_digit) {
      *min_digit = digit;
    }
  }
}
