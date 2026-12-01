uint utf8_decode_char(byte *utf8_string, ulong string_len, undefined8 *out_char_len)
{
  // Check if buffer is not empty and first byte is not null
  if (string_len != 0 && *utf8_string != 0) {
    byte first_byte = *utf8_string;
    
    // Handle 1-byte UTF-8 sequence (0xxxxxxx)
    if ((char)first_byte >= 0) {
      if (out_char_len) *out_char_len = 1; // Set length to 1 byte
      return first_byte & 0x7f;
    }
    
    // Handle 2-byte UTF-8 sequence (110xxxxx 10xxxxxx)
    if ((first_byte & 0xe0) == 0xc0) {
      if (out_char_len) *out_char_len = 2; // Set length to 2 bytes
      if (string_len < 2 || utf8_string[1] == 0) return 0xffffffff; // Validation check
      return ((int)(char)first_byte & 0x1f) << 6 | (utf8_string[1] & 0x3f);
    }
    
    // Handle 3-byte UTF-8 sequence (1110xxxx 10xxxxxx 10xxxxxx)
    if (((int)(char)first_byte & 0xf0) == 0xe0) {
      if (out_char_len) *out_char_len = 3; // Set length to 3 bytes
      if (string_len < 3 || utf8_string[1] == 0 || utf8_string[2] == 0) return 0xffffffff; // Validation check
      return ((int)(char)first_byte & 0x0f) << 12 | (utf8_string[1] & 0x3f) << 6 | (utf8_string[2] & 0x3f);
    }
    
    // Handle 4-byte UTF-8 sequence (11110xxx 10xxxxxx 10xxxxxx 10xxxxxx)
    if (((int)(char)first_byte & 0xf8) == 0xf0) {
      if (out_char_len) *out_char_len = 4; // Set length to 4 bytes
      if (string_len < 4 || utf8_string[1] == 0 || utf8_string[2] == 0 || utf8_string[3] == 0) return 0xffffffff; // Validation check
      return ((int)(char)first_byte & 0x07) << 15 | (utf8_string[1] & 0x3f) << 12 | (utf8_string[2] & 0x3f) << 6 | (utf8_string[3] & 0x3f);
    }
  }
  
  // Return error/null if no valid UTF-8 sequence found
  if (out_char_len) *out_char_len = 0;
  return 0xffffffff;
}
