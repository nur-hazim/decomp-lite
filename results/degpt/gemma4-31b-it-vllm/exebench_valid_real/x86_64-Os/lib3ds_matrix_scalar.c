void scale_memory_block(float scale_factor, long current_address)
{
  // Calculate the end address of the memory block (64 bytes from start)
  long end_address = current_address + 0x40;

  // Iterate through the memory block in chunks
  while (current_address != end_address) {
    // Process 4 floating-point numbers (16 bytes) per iteration
    for (int index = 0; index < 4; index++) {
      // Multiply the float at the current offset by the scale factor
      *(float *)(current_address + index * 4) *= scale_factor;
    }
    // Advance the pointer by 16 bytes to the next chunk
    current_address += 0x10;
  }
}
