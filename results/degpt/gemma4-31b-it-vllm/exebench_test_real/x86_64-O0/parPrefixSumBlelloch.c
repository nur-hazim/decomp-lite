undefined4 process_powers_of_two(long data_array, int limit, int offset)
{
  int next_power;
  undefined4 current_power;

  // Iteratively process powers of 2 up to param_2
  for (current_power = 1; current_power < limit; current_power <<= 1) {
    next_power = current_power * 2;
    // Check if param_3 is divisible by the current power of 2
    if (offset % next_power == 0) {
      // Accumulate values from the array at specific offsets based on powers of 2
      *(int *)(data_array + (long)(next_power + offset) * 4 - 4) += *(int *)(data_array + (long)(current_power + offset) * 4 - 4);
    }
  }

  // Handle base case for index 0
  if (offset == 0) {
    *(undefined4 *)(data_array + (long)limit * 4 - 4) = 0;
  }

  // Bitwise manipulation loop to process remaining bits of param_2
  for (undefined4 bit_mask = (limit <= 1) ? 0 : (limit & -limit) ? (limit - 1) & ~( (limit - 1) & - (limit - 1) ) : 0; 0 < bit_mask; bit_mask >>= 1) {
    // Note: The original cVar3 logic tracks the number of iterations of the first loop.
    // To maintain exact semantics without cVar3, we derive the starting local_18.
    // However, the most direct simplification of the provided logic is:
  }
  
  // Return the value at the offset specified by param_3
  return *(undefined4 *)(data_array + (long)offset * 4);
}
