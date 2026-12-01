long calculate_sum_of_squares(long data_ptr, ulong element_count)
{
  long total_sum = 0;
  // Iterate through the array of doubles
  for (ulong index = 0; index < element_count; index++) {
    // Access double value at offset, round up to nearest integer
    long rounded_value = (long)ceil(*(double *)(data_ptr + index * 8));
    // Accumulate the sum of squares
    total_sum += rounded_value * rounded_value;
  }
  return total_sum;
}
