long count_sevens_in_range(ulong limit)
{
  long total_sevens = 0; // Counter for occurrences of the digit 7
  ulong current_num = 0; // Loop iterator

  // Iterate through numbers from 0 up to param_1
  while (current_num < limit) {
    current_num++;
    
    // Skip numbers that satisfy specific modular/arithmetic constraints
    while (current_num < limit && (current_num * 0x2e8ba2e8ba2e8ba3 < 0x1745d1745d1745d2 ||
                              current_num * 0x4ec4ec4ec4ec4ec5 < 0x13b13b13b13b13b2)) {
      
      ulong temp_num = current_num;
      // Extract digits of the current number to count occurrences of '7'
      while (temp_num != 0) {
        total_sevens += (temp_num % 10 == 7); // Increment if the last digit is 7
        temp_num /= 10;                // Move to the next digit
      }
      current_num++;
    }
  }
  return total_sevens; // Return total count of digit 7s found
}
