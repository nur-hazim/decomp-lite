void memset_16(undefined1 *buffer, undefined1 value)
{
  // Iterate through the first 16 bytes of the provided buffer
  for (int i = 0; i < 0x10; i++) {
    // Fill each byte with the specified value
    buffer[i] = value;
  }
}
