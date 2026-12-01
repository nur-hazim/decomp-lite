int decode_leb128(byte *buffer_start, byte *buffer_end, int *out_value)
{
  int byte_index = 0; // Byte counter/index
  int accumulator = 0; // Accumulated value

  // Process LEB128-encoded variable-length integer
  // Continue while there are bytes left and the MSB is set (continuation bit)
  while (buffer_start < buffer_end && (char)*buffer_start < 0) {
    *out_value = accumulator; // Store current accumulation
    // Extract 7 bits and shift into position based on byte index
    accumulator += (*buffer_start & 0x7f) << ((byte_index * 8) & 0x1f);
    byte_index++;
    buffer_start++;
  }

  // Handle the final byte (where MSB is 0)
  if (buffer_start < buffer_end) {
    // Add the final 7 bits to the total and store in param_3
    *out_value = accumulator + ((*buffer_start & 0x7f) << ((byte_index * 8) & 0x1f));
    return byte_index + 1; // Return total number of bytes read
  }

  return 0; // Return 0 if no valid integer was parsed
}
