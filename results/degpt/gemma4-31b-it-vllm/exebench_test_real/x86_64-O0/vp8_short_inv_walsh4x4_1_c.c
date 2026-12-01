void populate_buffer(short *source_value, long buffer_base)
{
  // Calculate a value based on the input pointer, adding an offset and shifting right by 3
  short calculated_value = (*source_value + 3) >> 3;

  // Loop 16 times (0x10) to populate a buffer
  for (int index = 0; index < 0x10; index++) {
    // Store the calculated value at intervals of 32 bytes (i << 5) from the base address
    *(short *)(buffer_base + (long)(index << 5)) = calculated_value;
  }
}
