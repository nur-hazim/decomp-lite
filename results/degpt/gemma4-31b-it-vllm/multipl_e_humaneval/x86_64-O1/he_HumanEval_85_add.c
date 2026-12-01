long sum_even_elements(long array_ptr, ulong array_size)
{
  long total_sum = 0; // Accumulator for the sum
  // Iterate through the array starting at index 1, skipping every other element
  for (ulong index = 1; index < array_size; index += 2) {
    // Access the 64-bit value at the calculated offset (index * 8 bytes)
    ulong current_value = *(ulong *)(array_ptr + index * 8);
    // Check if the value is even (least significant bit is 0)
    if ((current_value & 1) == 0) {
      total_sum += current_value; // Add even value to the total sum
    }
  }
  return total_sum; // Return the final sum
}
