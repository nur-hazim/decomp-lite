int decode_leb128(byte *buffer_start, byte *buffer_end, int *out_value)
{
  int byte_count = 0;

  *out_value = 0; // Initialize output value to 0
  if (buffer_start < buffer_end) {
    // Process LEB128-encoded bytes (while the MSB is set)
    while ((char)*buffer_start < 0) {
      // Extract 7 bits and shift into position based on byte index
      *out_value += (*buffer_start & 0x7f) << ((byte_count * 7) & 0x1f);
      byte_count++;
      buffer_start++;
      // Stop if the end of the buffer is reached
      if (buffer_start == buffer_end) {
        return 0;
      }
    }
  }
  // Process the final byte (where MSB is 0)
  if (buffer_start != buffer_end) {
    *out_value += (*buffer_start & 0x7f) << ((byte_count * 7) & 0x1f);
    return byte_count + 1; // Return total number of bytes read
  }
  return 0;
}
