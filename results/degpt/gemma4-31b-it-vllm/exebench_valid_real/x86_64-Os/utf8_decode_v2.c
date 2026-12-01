uint utf8_decode_char(byte *input_buffer, ulong buffer_len, undefined8 *out_char_len)
{
  // Check if input buffer is not empty and first byte is not null
  if (buffer_len != 0 && *input_buffer != 0) {
    byte first_byte = *input_buffer;
    
    // Handle 1-byte UTF-8 sequence (ASCII)
    if (-1 < (char)first_byte) {
      if (out_char_len) *out_char_len = 1; // Set length to 1 byte
      return first_byte & 0x7f;
    }
    
    // Handle 2-byte UTF-8 sequence (110xxxxx)
    if ((first_byte & 0xe0) == 0xc0) {
      if (out_char_len) *out_char_len = 2; // Set length to 2 bytes
      if (buffer_len == 1 || input_buffer[1] == 0) return 0xffffffff; // Validation failure
      return (((int)(char)first_byte & 0x1fU) << 6) | (input_buffer[1] & 0x3f);
    }
    
    // Handle 3-byte UTF-8 sequence (1110xxxx)
    if (((int)(char)first_byte & 0xf0U) == 0xe0) {
      if (out_char_len) *out_char_len = 3; // Set length to 3 bytes
      if (buffer_len < 3 || input_buffer[1] == 0 || input_buffer[2] == 0) return 0xffffffff; // Validation failure
      return ((int)(char)first_byte & 0xfU) << 0xc | (input_buffer[1] & 0x3f) << 6 | (input_buffer[2] & 0x3f);
    }
    
    // Handle 4-byte UTF-8 sequence (11110xxx)
    if (((int)(char)first_byte & 0xf8U) == 0xf0) {
      if (out_char_len) *out_char_len = 4; // Set length to 4 bytes
      if (buffer_len < 4 || input_buffer[1] == 0 || input_buffer[2] == 0 || input_buffer[3] == 0) return 0xffffffff; // Validation failure
      return ((int)(char)first_byte & 7U) << 0xf | (input_buffer[1] & 0x3f) << 0xc | (input_buffer[2] & 0x3f) << 6 | (input_buffer[3] & 0x3f);
    }
  }
  
  // Return error/null for invalid sequences or empty input
  if (out_char_len) *out_char_len = 0;
  return 0xffffffff;
}
