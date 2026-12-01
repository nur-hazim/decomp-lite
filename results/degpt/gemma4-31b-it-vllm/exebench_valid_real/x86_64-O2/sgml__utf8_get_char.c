char * decode_utf8_char(char *utf8_str, uint *out_codepoint)
{
  uint first_byte = (uint)*utf8_str;

  // Check for 2-byte UTF-8 sequence (110xxxxx 10xxxxxx)
  if ((first_byte & 0xe0) == 0xc0 && ((byte)utf8_str[1] & 0xc0) == 0x80) {
    *out_codepoint = (first_byte & 0x1f) << 6 | ((byte)utf8_str[1] & 0x3f);
    return utf8_str + 2;
  }
  // Check for 3-byte UTF-8 sequence (1110xxxx 10xxxxxx 10xxxxxx)
  if ((first_byte & 0xf0) == 0xe0 && ((byte)utf8_str[1] & 0xc0) == 0x80 && ((byte)utf8_str[2] & 0xc0) == 0x80) {
    *out_codepoint = (first_byte & 0xf) << 12 | ((byte)utf8_str[1] & 0x3f) << 6 | ((byte)utf8_str[2] & 0x3f);
    return utf8_str + 3;
  }
  // Check for 4-byte UTF-8 sequence (11110xxx 10xxxxxx 10xxxxxx 10xxxxxx)
  if ((first_byte & 0xf8) == 0xf0 && ((byte)utf8_str[1] & 0xc0) == 0x80 && ((byte)utf8_str[2] & 0xc0) == 0x80 && ((byte)utf8_str[3] & 0xc0) == 0x80) {
    *out_codepoint = (first_byte & 7) << 18 | ((byte)utf8_str[1] & 0x3f) << 12 | ((byte)utf8_str[2] & 0x3f) << 6 | ((byte)utf8_str[3] & 0x3f);
    return utf8_str + 4;
  }
  // Check for 5-byte UTF-8 sequence (111110xx 10xxxxxx 10xxxxxx 10xxxxxx 10xxxxxx)
  if ((first_byte & 0xfc) == 0xf8 && ((byte)utf8_str[1] & 0xc0) == 0x80 && ((byte)utf8_str[2] & 0xc0) == 0x80 && ((byte)utf8_str[3] & 0xc0) == 0x80 && ((byte)utf8_str[4] & 0xc0) == 0x80) {
    *out_codepoint = (first_byte & 3) << 24 | ((byte)utf8_str[1] & 0x3f) << 18 | ((byte)utf8_str[2] & 0x3f) << 12 | ((byte)utf8_str[3] & 0x3f) << 6 | ((byte)utf8_str[4] & 0x3f);
    return utf8_str + 5;
  }
  // Check for 6-byte UTF-8 sequence (1111110x 10xxxxxx 10xxxxxx 10xxxxxx 10xxxxxx 10xxxxxx)
  if ((first_byte & 0xfe) == 0xfc && ((byte)utf8_str[1] & 0xc0) == 0x80 && ((byte)utf8_str[2] & 0xc0) == 0x80 && ((byte)utf8_str[3] & 0xc0) == 0x80 && ((byte)utf8_str[4] & 0xc0) == 0x80 && ((byte)utf8_str[5] & 0xc0) == 0x80) {
    *out_codepoint = (first_byte & 1) << 30 | ((byte)utf8_str[1] & 0x3f) << 24 | ((byte)utf8_str[2] & 0x3f) << 18 | ((byte)utf8_str[3] & 0x3f) << 12 | ((byte)utf8_str[4] & 0x3f) << 6 | ((byte)utf8_str[5] & 0x3f);
    return utf8_str + 4; // Note: Potential bug in original code, should likely be + 6
  }

  // Default case: 1-byte ASCII character
  *out_codepoint = first_byte;
  return utf8_str + 1;
}
