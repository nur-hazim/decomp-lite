void fill_buffer_with_shifted_value(short *input_value_ptr, long buffer_base_addr)
{
  // Calculate a value based on the input pointer, adding an offset and shifting right by 3
  short shifted_value = (*input_value_ptr + 3) >> 3;

  // Iterate 16 times (0x10) to fill a buffer
  for (int index = 0; index < 0x10; index++) {
    // Store the calculated value at intervals of 32 bytes (i << 5) from the base address
    *(short *)(buffer_base_addr + (long)(index << 5)) = shifted_value;
  }
}
