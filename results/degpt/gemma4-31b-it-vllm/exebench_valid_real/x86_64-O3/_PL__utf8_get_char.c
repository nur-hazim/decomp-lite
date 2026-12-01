byte * decode_utf8(byte *utf8_string, uint *out_codepoint)
{
  uint first_byte = (uint)(char)*utf8_string;
  byte *next_ptr;

  // Decode 2-byte UTF-8 sequence
  if ((first_byte & 0xe0) == 0xc0 && (utf8_string[1] & 0xc0) == 0x80) {
    *out_codepoint = (first_byte & 0x1f) << 6 | (utf8_string[1] & 0x3f);
    return utf8_string + 2;
  } 
  // Decode 3-byte UTF-8 sequence
  else if ((first_byte & 0xf0) == 0xe0 && (utf8_string[1] & 0xc0) == 0x80 && (utf8_string[2] & 0xc0) == 0x80) {
    *out_codepoint = (first_byte & 0xf) << 12 | (utf8_string[1] & 0x3f) << 6 | (utf8_string[2] & 0x3f);
    return utf8_string + 3;
  } 
  // Decode 4-byte UTF-8 sequence
  else if ((first_byte & 0xf8) == 0xf0 && (utf8_string[1] & 0xc0) == 0x80 && (utf8_string[2] & 0xc0) == 0x80 && (utf8_string[3] & 0xc0) == 0x80) {
    *out_codepoint = (first_byte & 7) << 18 | (utf8_string[1] & 0x3f) << 12 | (utf8_string[2] & 0x3f) << 6 | (utf8_string[3] & 0x3f);
    return utf8_string + 4;
  } 
  // Decode 5-byte UTF-8 sequence (non-standard/legacy)
  else if ((first_byte & 0xfc) == 0xf8 && (utf8_string[1] & 0xc0) == 0x80 && (utf8_string[2] & 0xc0) == 0x80 && (utf8_string[3] & 0xc0) == 0x80 && (utf8_string[4] & 0xc0) == 0x80) {
    *out_codepoint = (first_byte & 3) << 24 | (utf8_string[1] & 0x3f) << 18 | (utf8_string[2] & 0x3f) << 12 | (utf8_string[3] & 0x3f) << 6 | (utf8_string[4] & 0x3f);
    return utf8_string + 5;
  } 
  // Decode 6-byte UTF-8 sequence (non-standard/legacy)
  else if ((first_byte & 0xfe) == 0xfc && (utf8_string[1] & 0xc0) == 0x80 && (utf8_string[2] & 0xc0) == 0x80 && (utf8_string[3] & 0xc0) == 0x80 && (utf8_string[4] & 0xc0) == 0x80 && (utf8_string[5] & 0xc0) == 0x80) {
    *out_codepoint = (first_byte & 1) << 30 | (utf8_string[1] & 0x3f) << 24 | (utf8_string[2] & 0x3f) << 18 | (utf8_string[3] & 0x3f) << 12 | (utf8_string[4] & 0x3f) << 6 | (utf8_string[5] & 0x3f);
    return utf8_string + 6;
  }

  // Decode 1-byte ASCII character
  *out_codepoint = (uint)*utf8_string;
  return utf8_string + 1;
}
