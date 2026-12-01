long count_special_numbers(long array_ptr, long array_size)
{
  long special_count = 0; // Counter for elements meeting the criteria
  long index = 0; // Loop index

  // Iterate through the array of long integers
  while (index != array_size) {
    // Load current element from the array (base address + index * size of long)
    long current_value = *(long *)(array_ptr + index * 8);
    
    if (current_value > 0) {
      // Increment counter if the number is positive
      special_count++;
    } else if (current_value < 0) {
      // Process negative numbers
      ulong abs_value = -current_value; // Get absolute value
      ulong digit_sum_temp = abs_value;
      long digit_sum = 0;
      
      // Calculate the sum of the digits of the absolute value
      do {
        digit_sum += digit_sum_temp % 10;
        digit_sum_temp /= 10;
      } while (digit_sum_temp > 9);
      digit_sum += digit_sum_temp; // Add the final remaining digit

      // Find the first (most significant) digit of the absolute value
      ulong first_digit = abs_value;
      while (first_digit > 9) {
        first_digit /= 10;
      }

      // Increment counter if the sum of digits is greater than twice the first digit
      if (digit_sum > (long)(first_digit * 2)) {
        special_count++;
      }
    }
    index++;
  }
  return special_count;
}
