void write_bits_to_buffer(uint value, uint *buffer)
{
  // Store the end address of the 8-element buffer
  uint *buffer_end = buffer + 8;
  do {
    // Extract the 7th bit and store it in the current buffer position
    *buffer++ = (value >> 7) & 1;
    // Shift the input value left by 1 bit for the next iteration
    value *= 2;
  } while (buffer != buffer_end); // Repeat until 8 bits have been processed
}
