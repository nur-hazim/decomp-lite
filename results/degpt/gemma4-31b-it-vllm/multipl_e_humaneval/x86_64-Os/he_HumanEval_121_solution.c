long sum_odd_elements_at_even_indices(long array_ptr, ulong array_length)
{
  long odd_sum = 0; // Accumulator for the sum

  // Iterate through the array, skipping every other element (step by 2)
  for (ulong index = 0; index < array_length; index += 2) {
    // Access element at index uVar2 (assuming 8-byte elements)
    ulong current_value = *(ulong *)(array_ptr + index * 8);

    // Check if the least significant bit is set (odd number)
    if (current_value & 1) {
      odd_sum += current_value; // Add odd value to total
    }
  }
  return odd_sum; // Return the sum of odd elements at even indices
}
