undefined8 check_sum_positive(long array_ptr, long array_size)
{
  long index = 0; // Index counter
  long running_sum = 0; // Running sum

  // Iterate through the array until the end or until the sum becomes negative
  while (index != array_size) {
    // Accumulate values from the long array (8 bytes per element)
    running_sum += *(long *)(array_ptr + index * 8);
    
    // Check for negative overflow or negative value
    if (running_sum < 0) break;
    index++;
  }

  // If the loop completed without breaking, return 0
  if (index == array_size) return 0;

  // Return a concatenated value based on the index where the sum became negative
  return CONCAT71((int7)((ulong)index >> 8), 1);
}
