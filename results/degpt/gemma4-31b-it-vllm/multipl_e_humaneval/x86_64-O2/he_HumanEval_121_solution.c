long sum_odd_elements(long array_ptr, ulong array_size)
{
  long total_sum = 0; // Accumulator for the sum
  ulong index = 0; // Loop counter/index

  // Iterate through the array until the limit param_2 is reached
  while (index < array_size) {
    // Access 64-bit element at the current index (offset by 8 bytes per element)
    ulong current_value = *(ulong *)(array_ptr + index * 8);
    
    // Check if the least significant bit is set (odd number)
    if (current_value & 1) {
      total_sum += current_value; // Add value to sum if odd
    }
    
    // Increment index by 2 (skips every other element)
    index += 2;
  }
  return total_sum; // Return the total sum
}
