long sum_elements_below_100(long array_ptr, long stop_index, long array_length)
{
  long total_sum = 0; // Accumulator for the sum

  // Iterate through the array up to the specified length (param_3)
  for (long index = 0; index < array_length; index++) {
    // If the current index matches the stop index (param_2), return the current sum
    if (index == stop_index) {
      return total_sum;
    }
    
    // Dereference the pointer to get the value at the current index (8 bytes per element)
    long current_value = *(long *)(array_ptr + index * 8);
    
    // Only add the value to the sum if it is less than 100
    if (current_value < 100) {
      total_sum += current_value;
    }
  }
  return total_sum; // Return total sum if loop completes
}
