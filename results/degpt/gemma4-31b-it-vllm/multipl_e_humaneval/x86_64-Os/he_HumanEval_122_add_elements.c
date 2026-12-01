long sum_values_under_100(long array_ptr, long limit, long array_size)
{
  long total_sum = 0; // Initialize accumulator for the sum
  
  // Iterate through the array until the end (param_3) or a specific limit (param_2) is reached
  for (long index = 0; index < array_size && index != limit; index++) {
    // Dereference the pointer to get the long value at the current index (8 bytes per element)
    long current_value = *(long *)(array_ptr + index * 8);
    
    // Only add the value to the sum if it is less than 100
    if (current_value < 100) {
      total_sum += current_value;
    }
  }
  
  return total_sum; // Return the total calculated sum
}
