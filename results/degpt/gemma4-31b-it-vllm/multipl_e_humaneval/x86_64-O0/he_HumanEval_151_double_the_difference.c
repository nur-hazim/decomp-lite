long sum_squares_of_odd_integers(long data_ptr, ulong element_count)
{
  long total_sum = 0;
  // Iterate through the array of doubles
  for (ulong index = 0; index < element_count; index++) {
    // Dereference the pointer to get the double value at the current index
    double current_value = *(double *)(data_ptr + index * 8);
    
    // Check if the value is non-negative and represents a whole integer
    if (current_value >= 0.0 && (double)(long)current_value == current_value) {
      ulong integer_value = (ulong)current_value;
      
      // Check if the integer value is odd
      if ((integer_value & 1) != 0) {
        // Add the square of the odd integer to the running sum
        total_sum += integer_value * integer_value;
      }
    }
  }
  return total_sum;
}
