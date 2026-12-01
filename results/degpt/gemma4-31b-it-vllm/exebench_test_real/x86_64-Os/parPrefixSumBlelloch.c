undefined4 compute_sequence_value(long base_address, int limit, int index)
{
  int stride;
  int iteration_count = 0;

  // Forward pass: Accumulate values based on powers of 2
  for (stride = 1; stride < limit; stride *= 2) {
    if (index % (stride * 2) == 0) {
      // Calculate target address and add value from a relative offset
      int *target_ptr = (int *)(base_address - 4 + (long)(index + stride * 2) * 4);
      *target_ptr += *(int *)(base_address - 4 + (long)(stride + index) * 4);
    }
    iteration_count++; // Track number of iterations (log2 of param_2)
  }

  // Boundary condition: Initialize end of array if param_3 is 0
  if (index == 0) {
    *(undefined4 *)(base_address - 4 + (long)limit * 4) = 0;
  }

  // Backward pass: Process values in reverse order of powers of 2
  for (stride = 1 << (iteration_count - 1 & 0x1f); stride > 0; stride >>= 1) {
    if (index % (stride * 2) == 0) {
      // Pointers to current and next power-of-2 offset
      int *current_ptr = (int *)(base_address - 4 + (long)(stride + index) * 4);
      int *next_ptr = (int *)(base_address - 4 + (long)(stride * 2 + index) * 4);
      
      // Swap and accumulate values (similar to a Fibonacci-style update)
      int temp_val = *current_ptr;
      *current_ptr = *next_ptr;
      *next_ptr = *next_ptr + temp_val;
    }
  }

  // Return the final computed value at the specified index
  return *(undefined4 *)(base_address + (long)index * 4);
}
