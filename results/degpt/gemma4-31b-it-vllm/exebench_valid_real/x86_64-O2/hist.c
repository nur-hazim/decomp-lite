void update_histogram(long counter_base, long data_buffer, byte shift_amount)
{
  // Initialize pointer to the start of the data buffer (offset by 0x10)
  int *block_end_ptr = (int *)(data_buffer + 0x10);
  int block_index = 0;

  do {
    // Set pointer to the start of the current block of 4 integers
    int *current_element_ptr = block_end_ptr - 4;
    do {
      // Calculate target address based on current index, a shifted value from the buffer, and a stride of 0x200
      int *target_counter_ptr = (int *)(counter_base + (long)(int)(block_index + 1 + (*current_element_ptr >> (shift_amount & 0x1f) & 3U) * 0x200) * 4);
      
      // Increment the value at the calculated address (histogram/counter update)
      *target_counter_ptr = *target_counter_ptr + 1;
      
      current_element_ptr++;
    } while (current_element_ptr != block_end_ptr); // Process 4 elements per inner loop

    block_index++;
    // Move to the next block of data
    block_end_ptr = current_element_ptr + 5;
  } while (block_index != 0x200); // Repeat for 512 iterations
}
