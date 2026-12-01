long calculate_weighted_sum(long data_ptr, ulong array_length)
{
  long total_sum = 0; // Accumulator for the final sum
  // Iterate through the array of long integers
  for (ulong index = 0; index != array_length; index++) {
    // Dereference the pointer to get the current element (8 bytes per long)
    long current_value = *(long *)(data_ptr + index * 8);
    
    if (index % 3 == 0) {
      // Square the value if the index is divisible by 3
      current_value = current_value * current_value;
    }
    else if ((index & 3) == 0) {
      // Cube the value if the index is a multiple of 4 (bitmask check)
      current_value = current_value * current_value * current_value;
    }
    
    // Add the processed value to the total sum
    total_sum += current_value;
  }
  return total_sum;
}
