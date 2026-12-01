long sum_odd_elements(long array_ptr, ulong array_size)
{
  long total_sum = 0;
  // Iterate through the array, skipping every other element
  for (ulong index = 0; index < array_size; index += 2) {
    // Dereference the pointer to get the long value at the current index
    long current_value = *(long *)(array_ptr + index * 8);
    // Check if the value is odd (least significant bit is set)
    if (current_value & 1) {
      total_sum += current_value;
    }
  }
  return total_sum;
}
