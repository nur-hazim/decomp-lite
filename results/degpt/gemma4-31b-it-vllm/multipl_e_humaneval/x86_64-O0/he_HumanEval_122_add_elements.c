long sum_filtered_values(long data_ptr, ulong array_size, ulong limit)
{
  long total_sum = 0;
  ulong index;

  // Iterate through the array up to the smaller of the two provided limits
  for (index = 0; index < limit && index < array_size; index++) {
    // Dereference the pointer to get the long value at the current index (8 bytes per element)
    long current_value = *(long *)(data_ptr + index * 8);
    
    // Only add values that fall within the range (-100, 100)
    if (current_value > -100 && current_value < 100) {
      total_sum += current_value;
    }
  }
  return total_sum;
}
