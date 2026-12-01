long count_sevens_in_multiples(long limit)
{
  long seven_count = 0; // Counter for occurrences of digit 7
  long current_num = 0; // Loop iterator

  // Iterate from 0 up to param_1
  while (current_num < limit) {
    // Check if current number is positive and divisible by 11 (0xb) or 13 (0xd)
    if (current_num > 0 && (current_num % 0xb == 0 || current_num % 0xd == 0)) {
      long temp_num = current_num;
      // Extract digits of the number to count occurrences of '7'
      while (temp_num > 0) {
        if (temp_num % 10 == 7) {
          seven_count++; // Increment count if the last digit is 7
        }
        temp_num /= 10; // Move to the next digit
      }
    }
    current_num++;
  }
  return seven_count; // Return total count of digit 7s found in matching numbers
}
