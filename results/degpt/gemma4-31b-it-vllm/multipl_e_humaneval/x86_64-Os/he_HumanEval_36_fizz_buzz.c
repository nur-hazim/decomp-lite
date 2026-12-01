long count_sevens_in_multiples(long limit)
{
  long total_sevens = 0; // Counter for occurrences of digit 7
  
  // Iterate through all numbers from 0 up to param_1
  for (long current_num = 0; current_num < limit; current_num++) {
    // Check if the current number is divisible by 11 (0xb) or 13 (0xd)
    if ((current_num % 0xb == 0) || (current_num % 0xd == 0)) {
      // Extract each digit of the number to check for the digit 7
      for (long temp_num = current_num; temp_num != 0; temp_num /= 10) {
        if (temp_num % 10 == 7) {
          total_sevens++; // Increment count if digit is 7
        }
      }
    }
  }
  return total_sevens; // Return total count of digit 7s found in qualifying numbers
}
