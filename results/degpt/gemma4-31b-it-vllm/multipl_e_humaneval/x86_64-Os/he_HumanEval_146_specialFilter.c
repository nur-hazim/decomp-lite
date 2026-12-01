long count_odd_first_two_digits(long array_ptr, long array_size)
{
  long odd_count = 0;
  // Iterate through the array of 64-bit unsigned integers
  for (long index = 0; index < array_size; index++) {
    // Access element at index i (offset by 8 bytes per element)
    ulong current_value = *(ulong *)(array_ptr + index * 8);
    
    // Check if value is greater than 10 and the last digit is odd
    if (current_value > 10 && (current_value % 10 & 1)) {
      // Reduce the number to its first two digits
      while (current_value > 99) {
        current_value /= 10;
      }
      // Increment count if the resulting two-digit number is odd
      odd_count += (current_value & 1);
    }
  }
  return odd_count;
}
