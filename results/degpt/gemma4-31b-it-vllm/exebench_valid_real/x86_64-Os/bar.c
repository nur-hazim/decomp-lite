void clear_buffer(undefined1 *buffer)
{
  // Iterate through the first 34 bytes of the provided buffer
  for (int i = 0; i < 0x22; i++) {
    // Zero out each byte in the buffer
    buffer[i] = 0;
  }
}
