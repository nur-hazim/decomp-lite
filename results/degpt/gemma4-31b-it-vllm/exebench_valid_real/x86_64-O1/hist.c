void increment_memory_values(long base_address, int *input_buffer, byte shift_amount)
{
  int outer_idx;
  int *target_ptr;

  // Iterate through 512 elements (0x200)
  for (outer_idx = 0; outer_idx != 0x200; ++outer_idx) {
    // Process 4 elements per outer loop iteration
    for (int i = 0; i < 4; ++i) {
      // Calculate target address based on base pointer, current index, 
      // and a shifted offset derived from param_2 and param_3
      target_ptr = (int *)(base_address + (long)(int)(outer_idx + 1 + (*input_buffer >> (shift_amount & 0x1f) & 3U) * 0x200) * 4);
      
      // Increment the value at the calculated memory address
      *target_ptr = *target_ptr + 1;
      
      // Advance the pointer to the next input value
      input_buffer++;
    }
  }
}
