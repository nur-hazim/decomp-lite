long count_odd_first_digit(long array_ptr, ulong array_size)
{
  long odd_first_digit_count = 0;
  // Iterate through the array of 64-bit unsigned integers
  for (ulong index = 0; index < array_size; index++) {
    // Access element at index i (offset by 8 bytes per element)
    ulong current_value = *(ulong *)(array_ptr + index * 8);
    
    // Check if value is greater than 10 and the last digit is odd
    if ((long)current_value > 10 && ((long)current_value % 10 & 1)) {
      // Extract the first digit of the number
      while ((long)current_value > 9) {
        current_value /= 10;
      }
      // Increment count if the first digit is odd
      if (current_value & 1) {
        odd_first_digit_count++;
      }
    }
  }
  return odd_first_digit_count;
}
