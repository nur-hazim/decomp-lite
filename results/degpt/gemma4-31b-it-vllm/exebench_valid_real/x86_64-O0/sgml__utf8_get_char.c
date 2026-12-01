char * decode_utf8_char(char *utf8_str, uint *out_codepoint)
{
  // Check for 2-byte UTF-8 sequence (110xxxxx 10xxxxxx)
  if (((*utf8_str & 0xe0) == 0xc0) && ((utf8_str[1] & 0xc0) == 0x80)) {
    *out_codepoint = ((*utf8_str & 0x1f) << 6) | (utf8_str[1] & 0x3f);
    return utf8_str + 2;
  }
  // Check for 3-byte UTF-8 sequence (1110xxxx 10xxxxxx 10xxxxxx)
  if (((*utf8_str & 0xf0) == 0xe0) && ((utf8_str[1] & 0xc0) == 0x80) && ((utf8_str[2] & 0xc0) == 0x80)) {
    *out_codepoint = ((*utf8_str & 0x0f) << 12) | ((utf8_str[1] & 0x3f) << 6) | (utf8_str[2] & 0x3f);
    return utf8_str + 3;
  }
  // Check for 4-byte UTF-8 sequence (11110xxx 10xxxxxx 10xxxxxx 10xxxxxx)
  if (((*utf8_str & 0xf8) == 0xf0) && ((utf8_str[1] & 0xc0) == 0x80) && ((utf8_str[2] & 0xc0) == 0x80) && ((utf8_str[3] & 0xc0) == 0x80)) {
    *out_codepoint = ((*utf8_str & 0x07) << 18) | ((utf8_str[1] & 0x3f) << 12) | ((utf8_str[2] & 0x3f) << 6) | (utf8_str[3] & 0x3f);
    return utf8_str + 4;
  }
  // Check for 5-byte UTF-8 sequence (obsolete/non-standard)
  if (((*utf8_str & 0xfc) == 0xf8) && ((utf8_str[1] & 0xc0) == 0x80) && ((utf8_str[2] & 0xc0) == 0x80) && ((utf8_str[3] & 0xc0) == 0x80) && ((utf8_str[4] & 0xc0) == 0x80)) {
    *out_codepoint = ((*utf8_str & 0x03) << 24) | ((utf8_str[1] & 0x3f) << 18) | ((utf8_str[2] & 0x3f) << 12) | ((utf8_str[3] & 0x3f) << 6) | (utf8_str[4] & 0x3f);
    return utf8_str + 5;
  }
  // Check for 6-byte UTF-8 sequence (obsolete/non-standard)
  if (((*utf8_str & 0xfe) == 0xfc) && ((utf8_str[1] & 0xc0) == 0x80) && ((utf8_str[2] & 0xc0) == 0x80) && ((utf8_str[3] & 0xc0) == 0x80) && ((utf8_str[4] & 0xc0) == 0x80) && ((utf8_str[5] & 0xc0) == 0x80)) {
    *out_codepoint = ((*utf8_str & 0x01) << 30) | ((utf8_str[1] & 0x3f) << 24) | ((utf8_str[2] & 0x3f) << 18) | ((utf8_str[3] & 0x3f) << 12) | ((utf8_str[4] & 0x3f) << 6) | (utf8_str[5] & 0x3f);
    return utf8_str + 4; // Note: potential bug in original code, should likely be + 6
  }
  // Default to 1-byte ASCII/UTF-8 character
  *out_codepoint = (uint)*utf8_str;
  return utf8_str + 1;
}
