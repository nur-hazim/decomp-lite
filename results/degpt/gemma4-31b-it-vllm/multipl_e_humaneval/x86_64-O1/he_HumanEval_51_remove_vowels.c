void * filter_string(byte *input_str)
{
  size_t input_len;
  void *result_buf;
  long write_idx;

  // Check if input pointer is NULL
  if (input_str == (byte *)0x0) {
    return (void *)0x0;
  }

  // Calculate length of input string and allocate memory for the result
  input_len = strlen((char *)input_str);
  result_buf = malloc(input_len + 1);
  if (result_buf != (void *)0x0) {
    write_idx = 0;
    // Iterate through the input string until the null terminator
    while (*input_str) {
      // Calculate offset from 'A' (0x41)
      uint char_offset = *input_str - 0x41;
      
      // Check if character is outside the range or fails the bitmask filter
      // This effectively filters out specific uppercase characters
      if ((0x34 < (byte)char_offset) || ((0x10411100104111U >> ((ulong)char_offset & 0x3f) & 1) == 0)) {
        // Copy character to the destination buffer if it passes the filter
        *(byte *)((long)result_buf + write_idx) = *input_str;
        write_idx++;
      }
      input_str++;
    }
    // Null-terminate the resulting string
    *(byte *)((long)result_buf + write_idx) = 0;
  }
  return result_buf;
}
