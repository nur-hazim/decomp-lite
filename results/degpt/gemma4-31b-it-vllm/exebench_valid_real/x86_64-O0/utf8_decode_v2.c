uint utf8_decode_char(char *utf8_string, ulong string_len, undefined8 *bytes_consumed)
{
  // Check for empty input string or zero length
  if (string_len == 0 || *utf8_string == '\0') {
    if (bytes_consumed) *bytes_consumed = 0;
    return 0xffffffff;
  }

  // Handle 1-byte UTF-8 sequence (ASCII: 0xxxxxxx)
  if (*utf8_string >= 0) {
    if (bytes_consumed) *bytes_consumed = 1;
    return (uint)*utf8_string & 0x7f;
  }

  // Handle 2-byte UTF-8 sequence (110xxxxx 10xxxxxx)
  if (((int)*utf8_string & 0xe0U) == 0xc0) {
    if (bytes_consumed) *bytes_consumed = 2;
    if (string_len < 2 || utf8_string[1] == '\0') return 0xffffffff;
    return (uint)((int)utf8_string[1] & 0x3fU | ((int)*utf8_string & 0x1fU) << 6);
  }
  
  // Handle 3-byte UTF-8 sequence (1110xxxx 10xxxxxx 10xxxxxx)
  if (((int)*utf8_string & 0xf0U) == 0xe0) {
    if (bytes_consumed) *bytes_consumed = 3;
    if (string_len < 3 || utf8_string[1] == '\0' || utf8_string[2] == '\0') return 0xffffffff;
    return (uint)((int)utf8_string[2] & 0x3fU | ((int)utf8_string[1] & 0x3fU) << 6 | ((int)*utf8_string & 0xfU) << 0xc);
  }
  
  // Handle 4-byte UTF-8 sequence (11110xxx 10xxxxxx 10xxxxxx 10xxxxxx)
  if (((int)*utf8_string & 0xf8U) == 0xf0) {
    if (bytes_consumed) *bytes_consumed = 4;
    if (string_len < 4 || utf8_string[1] == '\0' || utf8_string[2] == '\0' || utf8_string[3] == '\0') return 0xffffffff;
    return (uint)((int)utf8_string[3] & 0x3fU | ((int)*utf8_string & 7U) << 0xf | ((int)utf8_string[1] & 0x3fU) << 0xc | ((int)utf8_string[2] & 0x3fU) << 6);
  }

  // Return error for invalid UTF-8 leading byte
  if (bytes_consumed) *bytes_consumed = 0;
  return 0xffffffff;
}
