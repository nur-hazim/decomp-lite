void increment_table_entries(long base_address, long source_buffer, byte shift_amount)
{
  // Iterate through 512 elements (0x200)
  for (int outer_idx = 0; outer_idx < 0x200; outer_idx++) {
    // Process 4 entries per outer loop iteration
    for (int inner_idx = 0; inner_idx < 4; inner_idx++) {
      // Calculate target address based on:
      // 1. Base address (param_1)
      // 2. Current index (i + 1)
      // 3. Offset derived from a bit-shifted value from param_2 (masked by 0x1f and 3U)
      // 4. Scaling by 0x200 and pointer size (4 bytes)
      int *target_ptr = (int *)(base_address + (long)(int)(outer_idx + 1 + (*(int *)(source_buffer + inner_idx * 4) >> (shift_amount & 0x1f) & 3U) * 0x200) * 4);
      
      // Increment the value at the calculated memory location
      *target_ptr = *target_ptr + 1;
    }
    // Advance the source pointer by 16 bytes (0x10) for the next set of 4 integers
    source_buffer += 0x10;
  }
}
