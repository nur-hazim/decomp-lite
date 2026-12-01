long sum_squares_of_odd_integers(long data_ptr, long element_count)
{
  long total_sum = 0;
  // Iterate through the array of doubles
  for (long index = 0; index < element_count; index++) {
    // Dereference the pointer to get the double value at the current index
    double current_value = *(double *)(data_ptr + index * 8);
    // Cast the double to an unsigned long
    ulong integer_value = (ulong)current_value;
    
    // Check if the value is non-negative, a whole number, and odd
    if (current_value >= 0.0 && (double)integer_value == current_value && (integer_value & 1)) {
      // Add the square of the odd integer to the running sum
      total_sum += integer_value * integer_value;
    }
  }
  return total_sum;
}
