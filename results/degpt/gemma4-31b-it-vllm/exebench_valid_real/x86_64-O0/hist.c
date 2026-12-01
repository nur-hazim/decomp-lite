void update_histogram(long histogram_base, long data_source, byte shift_amount)
{
  // Iterate through 512 primary entries
  for (int entry_idx = 0; entry_idx < 0x200; entry_idx++) {
    // Process 4 elements per entry
    for (int element_idx = 0; element_idx < 4; element_idx++) {
      // Calculate index: access value at param_2, shift by param_3 (masked to 0-31), and extract last 2 bits
      int bin_index = (*(int *)(data_source + (long)(element_idx + entry_idx * 4) * 4) >> (shift_amount & 0x1f)) & 3;
      
      // Calculate destination address in param_1 based on current index i and calculated offset
      int *bin_ptr = (int *)(histogram_base + (long)(entry_idx + bin_index * 0x200 + 1) * 4);
      
      // Increment the value at the calculated destination
      *bin_ptr += 1;
    }
  }
}
