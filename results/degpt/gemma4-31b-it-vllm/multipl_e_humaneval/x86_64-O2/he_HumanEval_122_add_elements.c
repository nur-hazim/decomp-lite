long sum_elements_below_100(long array_ptr, long stop_index, long array_length)
{
  long total_sum = 0; // Accumulator for the sum

  // Iterate through the array up to the specified length (param_3)
  for (long i = 0; i < array_length; i++) {
    // Stop and return the current sum if the current index matches param_2
    if (i == stop_index) {
      return total_sum;
    }
    
    // Dereference the pointer to get the value at the current index (8 bytes per element)
    long current_value = *(long *)(array_ptr + i * 8);
    
    // Add the value to the sum only if it is less than 100
    if (current_value < 100) {
      total_sum += current_value;
    }
  }
  return total_sum; // Return total sum if loop completes
}
