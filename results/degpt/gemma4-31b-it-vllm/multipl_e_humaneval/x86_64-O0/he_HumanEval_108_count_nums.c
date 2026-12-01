long count_special_numbers(long array_ptr, ulong array_size)
{
  long special_count = 0;
  // Iterate through an array of 64-bit integers
  for (ulong i = 0; i < array_size; i++) {
    // Access element at index i (offset by 8 bytes per element)
    long current_value = *(long *)(array_ptr + i * 8);
    
    if (current_value >= 1) {
      // Increment count for positive numbers
      special_count++;
    } else if (current_value < 0) {
      // Process negative numbers
      long abs_value = -current_value; // Convert to absolute value
      long digit_sum = 0;
      long digit_count = 0;
      
      // Calculate the sum of the digits
      long temp_val = abs_value;
      while (temp_val != 0) {
        digit_sum += temp_val % 10;
        temp_val /= 10;
        digit_count++;
      }
      
      // Extract the most significant (first) digit
      long leading_digit = abs_value;
      while (leading_digit > 9) {
        leading_digit /= 10;
      }
      
      // Increment count if sum of digits minus twice the first digit is positive
      if (digit_sum - 2 * leading_digit > 0) {
        special_count++;
      }
    }
  }
  return special_count;
}
