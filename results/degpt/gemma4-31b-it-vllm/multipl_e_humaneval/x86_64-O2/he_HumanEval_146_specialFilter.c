long count_odd_last_digits(ulong *array_ptr, long array_size)
{
  // Calculate the end address of the input array
  ulong *array_end = array_ptr + array_size;
  long odd_count = 0;

  // Iterate through the array until the end is reached
  while (array_ptr != array_end) {
    ulong current_value = *array_ptr;
    
    // Skip values less than 11 or even numbers
    if ((long)current_value < 0xb || (current_value & 1) == 0) {
      array_ptr++;
      continue;
    }
    
    // Reduce the value to its last two digits (0-99)
    while (current_value > 99) {
      current_value /= 10;
    }
    
    // Increment count if the resulting value is odd
    odd_count += ((current_value & 1) != 0);
    array_ptr++;
  }
  return odd_count;
}
