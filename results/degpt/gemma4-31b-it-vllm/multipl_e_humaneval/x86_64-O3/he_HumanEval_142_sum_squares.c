long calculate_weighted_sum(long data_ptr, ulong element_count)
{
  long total_accumulator = 0; // Initialize accumulator for the result
  // Iterate through the array/buffer of length param_2
  for (ulong index = 0; index < element_count; index++) {
    // Dereference the pointer to get the long value at the current index (8-byte offset)
    long current_value = *(long *)(data_ptr + index * 8);
    
    // If index is within the first 0x5555555555555556 elements
    if (index < 0x5555555555555556) {
      total_accumulator += current_value * current_value; // Add the square of the value to the sum
    } 
    // For elements beyond that threshold, check if the index is divisible by 4
    else if ((index & 3) == 0) {
      total_accumulator += current_value * current_value * current_value; // Add the cube of the value to the sum
    }
  }
  return total_accumulator; // Return the final calculated sum
}
