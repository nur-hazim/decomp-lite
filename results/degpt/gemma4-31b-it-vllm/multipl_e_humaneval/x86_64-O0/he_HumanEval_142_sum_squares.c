long calculate_weighted_sum(long data_ptr, ulong element_count)
{
  long total_sum = 0; // Initialize accumulator for the total sum
  
  // Iterate through the array of long integers
  for (ulong index = 0; index < element_count; index++) {
    // Dereference the pointer to get the value at the current index (8 bytes per long)
    long current_value = *(long *)(data_ptr + index * 8);
    
    if (index % 3 == 0) {
      // Square the value if the index is divisible by 3
      current_value = current_value * current_value;
    }
    else if ((index & 3) == 0) {
      // Cube the value if the index is a multiple of 4 (and not divisible by 3)
      current_value = current_value * current_value * current_value;
    }
    
    // Add the processed value to the running total
    total_sum = total_sum + current_value;
  }
  
  return total_sum; // Return the final calculated sum
}
