byte * decode_utf8_char(byte *utf8_ptr, uint *out_codepoint)
{
  uint first_byte = (uint)(char)*utf8_ptr;

  // Handle 2-byte UTF-8 sequence (110xxxxx 10xxxxxx)
  if ((first_byte & 0xe0) == 0xc0) {
    if ((utf8_ptr[1] & 0xc0) == 0x80) {
      *out_codepoint = (first_byte & 0x1f) << 6 | (utf8_ptr[1] & 0x3f);
      return utf8_ptr + 2;
    }
  } 
  // Handle 3-byte UTF-8 sequence (1110xxxx 10xxxxxx 10xxxxxx)
  else if ((first_byte & 0xf0) == 0xe0) {
    if (((utf8_ptr[1] & 0xc0) == 0x80) && ((utf8_ptr[2] & 0xc0) == 0x80)) {
      *out_codepoint = (first_byte & 0xf) << 12 | ((utf8_ptr[1] & 0x3f) << 6) | (utf8_ptr[2] & 0x3f);
      return utf8_ptr + 3;
    }
  } 
  // Handle 4-byte UTF-8 sequence (11110xxx 10xxxxxx 10xxxxxx 10xxxxxx)
  else if ((first_byte & 0xf8) == 0xf0) {
    if (((utf8_ptr[1] & 0xc0) == 0x80) && ((utf8_ptr[2] & 0xc0) == 0x80) && ((utf8_ptr[3] & 0xc0) == 0x80)) {
      *out_codepoint = (first_byte & 7) << 18 | ((utf8_ptr[1] & 0x3f) << 12) | ((utf8_ptr[2] & 0x3f) << 6) | (utf8_ptr[3] & 0x3f);
      return utf8_ptr + 4;
    }
  }

  // Handle 5-byte UTF-8 sequence (legacy/non-standard)
  if ((first_byte & 0xfc) == 0xf8) {
    if (((utf8_ptr[1] & 0xc0) == 0x80) && ((utf8_ptr[2] & 0xc0) == 0x80) && ((utf8_ptr[3] & 0xc0) == 0x80) && ((utf8_ptr[4] & 0xc0) == 0x80)) {
      *out_codepoint = (first_byte & 3) << 24 | ((utf8_ptr[1] & 0x3f) << 18) | ((utf8_ptr[2] & 0x3f) << 12) | ((utf8_ptr[3] & 0x3f) << 6) | (utf8_ptr[4] & 0x3f);
      return utf8_ptr + 5;
    }
  }

  // Handle 6-byte UTF-8 sequence (legacy/non-standard)
  if ((first_byte & 0xfe) == 0xfc) {
    if (((utf8_ptr[1] & 0xc0) == 0x80) && ((utf8_ptr[2] & 0xc0) == 0x80) && ((utf8_ptr[3] & 0xc0) == 0x80) && ((utf8_ptr[4] & 0xc0) == 0x80) && ((utf8_ptr[5] & 0xc0) == 0x80)) {
      *out_codepoint = (first_byte & 1) << 30 | ((utf8_ptr[1] & 0x3f) << 24) | ((utf8_ptr[2] & 0x3f) << 18) | ((utf8_ptr[3] & 0x3f) << 12) | ((utf8_ptr[4] & 0x3f) << 6) | (utf8_ptr[5] & 0x3f);
      return utf8_ptr + 6;
    }
  }

  // Handle 1-byte ASCII sequence (0xxxxxxx) or fallback
  *out_codepoint = (uint)*utf8_ptr;
  return utf8_ptr + 1;
}
