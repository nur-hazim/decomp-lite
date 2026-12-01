undefined8 check_sum_non_negative(long array_ptr, ulong array_length)
{
  long sum = 0; // Initialize accumulator to zero
  
  // Iterate through the array of 64-bit integers
  for (ulong i = 0; i < array_length; i++) {
    // Access element at index i (offset by 8 bytes per element) and add to sum
    sum += *(long *)(array_ptr + i * 8);
    
    // Check for negative sum (potential overflow or negative value detection)
    if (sum < 0) return 1;
  }
  
  // Return 0 if the sum remained non-negative throughout the loop
  return 0;
}
