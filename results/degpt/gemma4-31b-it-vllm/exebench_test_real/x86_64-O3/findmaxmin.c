void find_min_max_digits(int number, int *max_digit, int *min_digit)
{
  *max_digit = -1; // Initialize max digit to minimum possible value
  *min_digit = 10; // Initialize min digit to maximum possible value
  
  while (number != 0) {
    int digit = number % 10; // Extract the last digit
    
    if (*max_digit < digit) *max_digit = digit; // Update maximum digit found
    if (digit < *min_digit) *min_digit = digit; // Update minimum digit found
    
    number /= 10; // Remove the last digit
  }
}
