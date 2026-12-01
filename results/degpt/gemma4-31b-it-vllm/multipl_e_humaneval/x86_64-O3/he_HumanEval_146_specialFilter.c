long count_odd_reduced_values(ulong *array_ptr, long array_size)
{
  // Calculate the end address of the input array
  ulong *end_ptr = array_ptr + array_size;
  long odd_count = 0;

  // Iterate through the array until the end pointer is reached
  while (array_ptr != end_ptr) {
    ulong current_value = *array_ptr;
    
    // Skip values less than 11 or even numbers
    if ((long)current_value < 0xb || (current_value & 1) == 0) {
      array_ptr++;
      continue;
    }
    
    // Reduce the value to its first digit (1-99)
    while (current_value > 99) {
      current_value /= 10;
    }
    
    // Increment count if the resulting value is odd
    odd_count += ((current_value & 1) != 0);
    array_ptr++;
  }
  return odd_count;
}
