long sum_even_elements(long array_ptr, ulong array_size)
{
  long even_sum = 0;
  // Iterate through the array starting from index 1, skipping every other element
  for (ulong index = 1; index < array_size; index += 2) {
    // Access the long value at the calculated memory offset (index * 8 bytes)
    long current_value = *(long *)(array_ptr + index * 8);
    
    // Check if the value is even (least significant bit is 0)
    if ((current_value & 1) == 0) {
      even_sum += current_value; // Accumulate even values into the sum
    }
  }
  return even_sum;
}
