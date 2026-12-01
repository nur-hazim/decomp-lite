int decode_leb128(long buffer, ulong buffer_size, int *out_value)
{
  int bytes_read = 0;
  *out_value = 0; // Initialize output value to 0

  // Process LEB128-encoded bytes: continue while the MSB is set (1) and buffer bounds are not exceeded
  while ((ulong)(buffer + bytes_read) < buffer_size && *(char *)(buffer + bytes_read) < 0) {
    // Extract 7 bits and shift them into the result based on the current byte position
    *out_value += ((int)*(char *)(buffer + bytes_read) & 0x7f) << ((bytes_read * 7) & 0x1f);
    bytes_read++;
  }

  // Process the final byte (where MSB is 0) to complete the variable-length integer
  if ((ulong)(buffer + bytes_read) < buffer_size) {
    *out_value += ((int)*(char *)(buffer + bytes_read) & 0x7f) << ((bytes_read * 7) & 0x1f);
    bytes_read++;
  } else {
    bytes_read = 0; // Return 0 if the buffer ended prematurely
  }

  return bytes_read; // Return the number of bytes consumed
}
