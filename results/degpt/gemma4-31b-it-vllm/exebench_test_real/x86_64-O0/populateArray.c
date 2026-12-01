void fill_buffer(long buffer_ptr, undefined4 value)
{
  // Iterate 16 times (0x10) to fill a buffer
  for (undefined4 index = 0; index < 0x10; index++) {
    // Store param_2 into the memory address at param_1, offset by i * 4 bytes
    *(undefined4 *)(buffer_ptr + index * 4) = value;
  }
}
