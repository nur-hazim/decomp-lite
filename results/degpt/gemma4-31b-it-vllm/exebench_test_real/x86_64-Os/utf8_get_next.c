undefined8 decode_utf8_char(byte *utf8_string, uint *out_codepoint)
{
  byte first_byte = *utf8_string;

  // Handle 1-byte UTF-8 sequence (ASCII: 0xxxxxxx)
  if ((char)first_byte >= 0) {
    if (out_codepoint) *out_codepoint = (uint)first_byte;
    return 1;
  }

  // Handle multi-byte UTF-8 sequences
  if (first_byte > 0xc1) {
    // Handle 2-byte sequence (110xxxxx 10xxxxxx)
    if (first_byte < 0xe0) {
      if ((byte)(utf8_string[1] + 0x80) < 0x40) {
        if (out_codepoint) *out_codepoint = (first_byte & 0x1f) << 6 | (utf8_string[1] & 0x3f);
        return 2;
      }
    } 
    // Handle 3-byte sequence (1110xxxx 10xxxxxx 10xxxxxx)
    else if (first_byte < 0xf0) {
      uint second_byte = (uint)utf8_string[1];
      uint max_second_byte = (first_byte == 0xed) ? 0x9f : 0xbf;
      if (first_byte == 0xe0 && second_byte > 0x9f) max_second_byte = 0xbf; 

      // Validate continuation bytes and overlong/surrogate ranges
      if (second_byte > 0x7f && second_byte <= max_second_byte && (byte)(utf8_string[2] + 0x80) < 0x40) {
        if (out_codepoint) *out_codepoint = (first_byte & 0xf) << 0xc | (second_byte & 0x3f) << 6 | (utf8_string[2] & 0x3f);
        return 3;
      }
    } 
    // Handle 4-byte sequence (11110xxx 10xxxxxx 10xxxxxx 10xxxxxx)
    else if (first_byte < 0xf5) {
      uint second_byte = (uint)utf8_string[1];
      uint max_second_byte = (first_byte == 0xf4) ? 0x8f : 0xbf;
      if (first_byte == 0xf0 && second_byte > 0x8f) max_second_byte = 0xbf;

      // Validate continuation bytes and maximum Unicode range
      if (second_byte > 0x7f && second_byte <= max_second_byte && (byte)(utf8_string[2] + 0x80) < 0x40 && (byte)(utf8_string[3] + 0x80) < 0x40) {
        if (out_codepoint) *out_codepoint = (first_byte & 7) << 0x12 | (second_byte & 0x3f) << 0xc | (utf8_string[2] & 0x3f) << 6 | (utf8_string[3] & 0x3f);
        return 4;
      }
    }
  }

  // Fallback for invalid UTF-8 sequences
  if (out_codepoint) *out_codepoint = -(uint)first_byte;
  return 1;
}
