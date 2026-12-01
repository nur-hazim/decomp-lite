uint decode_utf8_char(byte *buffer, ulong length, undefined8 *out_seq_len)
{
  // Check if buffer is not empty and first byte is not null
  if (length != 0 && *buffer != 0) {
    byte first_byte = *buffer;
    
    // Handle 1-byte UTF-8 sequence (0xxxxxxx)
    if (-1 < (char)first_byte) {
      if (out_seq_len) *out_seq_len = 1; // Store sequence length
      return first_byte & 0x7f;
    }
    
    // Handle 2-byte UTF-8 sequence (110xxxxx 10xxxxxx)
    if ((first_byte & 0xe0) == 0xc0) {
      if (out_seq_len) *out_seq_len = 2; // Store sequence length
      if (length < 2 || buffer[1] == 0) return 0xffffffff; // Validation check
      return ((int)(char)first_byte & 0x1f) << 6 | (buffer[1] & 0x3f);
    }
    
    // Handle 3-byte UTF-8 sequence (1110xxxx 10xxxxxx 10xxxxxx)
    if (((int)(char)first_byte & 0xf0) == 0xe0) {
      if (out_seq_len) *out_seq_len = 3; // Store sequence length
      if (length < 3 || buffer[1] == 0 || buffer[2] == 0) return 0xffffffff; // Validation check
      return ((int)(char)first_byte & 0x0f) << 12 | (buffer[1] & 0x3f) << 6 | (buffer[2] & 0x3f);
    }
    
    // Handle 4-byte UTF-8 sequence (11110xxx 10xxxxxx 10xxxxxx 10xxxxxx)
    if (((int)(char)first_byte & 0xf8) == 0xf0) {
      if (out_seq_len) *out_seq_len = 4; // Store sequence length
      if (length < 4 || buffer[1] == 0 || buffer[2] == 0 || buffer[3] == 0) return 0xffffffff; // Validation check
      return ((int)(char)first_byte & 0x07) << 15 | (buffer[1] & 0x3f) << 12 | (buffer[2] & 0x3f) << 6 | (buffer[3] & 0x3f);
    }
  }
  
  // Return error/null state if no valid UTF-8 sequence found
  if (out_seq_len) *out_seq_len = 0;
  return 0xffffffff;
}
