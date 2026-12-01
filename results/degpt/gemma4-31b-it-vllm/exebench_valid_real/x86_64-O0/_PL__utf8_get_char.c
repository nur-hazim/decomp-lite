byte * decode_utf8(byte *utf8_ptr, uint *codepoint_out)
{
  char first_byte = (char)*utf8_ptr;

  // Decode 2-byte UTF-8 sequence
  if (((first_byte & 0xe0) == 0xc0) && ((utf8_ptr[1] & 0xc0) == 0x80)) {
    *codepoint_out = (first_byte & 0x1f) << 6 | (utf8_ptr[1] & 0x3f);
    return utf8_ptr + 2;
  }
  // Decode 3-byte UTF-8 sequence
  if (((first_byte & 0xf0) == 0xe0) && ((utf8_ptr[1] & 0xc0) == 0x80) && ((utf8_ptr[2] & 0xc0) == 0x80)) {
    *codepoint_out = (first_byte & 0x0f) << 12 | (utf8_ptr[1] & 0x3f) << 6 | (utf8_ptr[2] & 0x3f);
    return utf8_ptr + 3;
  }
  // Decode 4-byte UTF-8 sequence
  if (((first_byte & 0xf8) == 0xf0) && ((utf8_ptr[1] & 0xc0) == 0x80) && ((utf8_ptr[2] & 0xc0) == 0x80) && ((utf8_ptr[3] & 0xc0) == 0x80)) {
    *codepoint_out = (first_byte & 0x07) << 18 | (utf8_ptr[1] & 0x3f) << 12 | (utf8_ptr[2] & 0x3f) << 6 | (utf8_ptr[3] & 0x3f);
    return utf8_ptr + 4;
  }
  // Decode 5-byte UTF-8 sequence (non-standard/obsolete)
  if (((first_byte & 0xfc) == 0xf8) && ((utf8_ptr[1] & 0xc0) == 0x80) && ((utf8_ptr[2] & 0xc0) == 0x80) && ((utf8_ptr[3] & 0xc0) == 0x80) && ((utf8_ptr[4] & 0xc0) == 0x80)) {
    *codepoint_out = (first_byte & 0x03) << 24 | (utf8_ptr[1] & 0x3f) << 18 | (utf8_ptr[2] & 0x3f) << 12 | (utf8_ptr[3] & 0x3f) << 6 | (utf8_ptr[4] & 0x3f);
    return utf8_ptr + 5;
  }
  // Decode 6-byte UTF-8 sequence (non-standard/obsolete)
  if (((first_byte & 0xfe) == 0xfc) && ((utf8_ptr[1] & 0xc0) == 0x80) && ((utf8_ptr[2] & 0xc0) == 0x80) && ((utf8_ptr[3] & 0xc0) == 0x80) && ((utf8_ptr[4] & 0xc0) == 0x80) && ((utf8_ptr[5] & 0xc0) == 0x80)) {
    *codepoint_out = (first_byte & 0x01) << 30 | (utf8_ptr[1] & 0x3f) << 24 | (utf8_ptr[2] & 0x3f) << 18 | (utf8_ptr[3] & 0x3f) << 12 | (utf8_ptr[4] & 0x3f) << 6 | (utf8_ptr[5] & 0x3f);
    return utf8_ptr + 6;
  }
  
  // Decode 1-byte ASCII character
  *codepoint_out = (uint)*utf8_ptr;
  return utf8_ptr + 1;
}
