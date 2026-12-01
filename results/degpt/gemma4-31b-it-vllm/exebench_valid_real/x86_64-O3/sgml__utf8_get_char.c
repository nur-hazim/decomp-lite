char * decode_utf8(char *utf8_string, uint *codepoint)
{
  uint first_byte = (uint)*utf8_string;

  // Decode 2-byte UTF-8 sequence
  if ((first_byte & 0xe0) == 0xc0 && ((byte)utf8_string[1] & 0xc0) == 0x80) {
    *codepoint = (first_byte & 0x1f) << 6 | ((byte)utf8_string[1] & 0x3f);
    return utf8_string + 2;
  }
  // Decode 3-byte UTF-8 sequence
  if ((first_byte & 0xf0) == 0xe0 && ((byte)utf8_string[1] & 0xc0) == 0x80 && ((byte)utf8_string[2] & 0xc0) == 0x80) {
    *codepoint = (first_byte & 0xf) << 12 | ((byte)utf8_string[1] & 0x3f) << 6 | ((byte)utf8_string[2] & 0x3f);
    return utf8_string + 3;
  }
  // Decode 4-byte UTF-8 sequence
  if ((first_byte & 0xf8) == 0xf0 && ((byte)utf8_string[1] & 0xc0) == 0x80 && ((byte)utf8_string[2] & 0xc0) == 0x80 && ((byte)utf8_string[3] & 0xc0) == 0x80) {
    *codepoint = (first_byte & 7) << 18 | ((byte)utf8_string[1] & 0x3f) << 12 | ((byte)utf8_string[2] & 0x3f) << 6 | ((byte)utf8_string[3] & 0x3f);
    return utf8_string + 4;
  }
  // Decode 5-byte UTF-8 sequence (non-standard/obsolete)
  if ((first_byte & 0xfc) == 0xf8 && ((byte)utf8_string[1] & 0xc0) == 0x80 && ((byte)utf8_string[2] & 0xc0) == 0x80 && ((byte)utf8_string[3] & 0xc0) == 0x80 && ((byte)utf8_string[4] & 0xc0) == 0x80) {
    *codepoint = (first_byte & 3) << 24 | ((byte)utf8_string[1] & 0x3f) << 18 | ((byte)utf8_string[2] & 0x3f) << 12 | ((byte)utf8_string[3] & 0x3f) << 6 | ((byte)utf8_string[4] & 0x3f);
    return utf8_string + 5;
  }
  // Decode 6-byte UTF-8 sequence (non-standard/obsolete)
  if ((first_byte & 0xfe) == 0xfc && ((byte)utf8_string[1] & 0xc0) == 0x80 && ((byte)utf8_string[2] & 0xc0) == 0x80 && ((byte)utf8_string[3] & 0xc0) == 0x80 && ((byte)utf8_string[4] & 0xc0) == 0x80 && ((byte)utf8_string[5] & 0xc0) == 0x80) {
    *codepoint = (first_byte & 1) << 30 | ((byte)utf8_string[1] & 0x3f) << 24 | ((byte)utf8_string[2] & 0x3f) << 18 | ((byte)utf8_string[3] & 0x3f) << 12 | ((byte)utf8_string[4] & 0x3f) << 6 | ((byte)utf8_string[5] & 0x3f);
    return utf8_string + 4; // Note: Potential bug in original code, should likely be + 6
  }

  // Handle 1-byte ASCII character
  *codepoint = first_byte;
  return utf8_string + 1;
}
