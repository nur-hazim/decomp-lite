long count_sevens_in_multiples(long limit)
{
  long seven_digit_count = 0;
  // Iterate through all numbers from 0 up to param_1
  for (long current_num = 0; current_num < limit; current_num++) {
    // Check if the current number is divisible by 11 or 13
    if ((current_num % 11 == 0) || (current_num % 13 == 0)) {
      // Extract digits of the number to check for the digit '7'
      for (long temp_num = current_num; temp_num > 0; temp_num /= 10) {
        // Increment count if the last digit is 7
        if (temp_num % 10 == 7) {
          seven_digit_count++;
        }
      }
    }
  }
  return seven_digit_count;
}
