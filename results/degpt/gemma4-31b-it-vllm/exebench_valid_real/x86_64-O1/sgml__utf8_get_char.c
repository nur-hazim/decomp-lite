char * decode_utf8_char(char *input_str, uint *out_codepoint)
{
  // Get the first byte of the input string
  uint codepoint = (uint)*input_str;

  // Check for 2-byte UTF-8 sequence (110xxxxx 10xxxxxx)
  if ((codepoint & 0xe0) == 0xc0 && ((byte)input_str[1] & 0xc0) == 0x80) {
    codepoint = (codepoint & 0x1f) << 6 | ((byte)input_str[1] & 0x3f);
    input_str += 2;
  } 
  // Check for 3-byte UTF-8 sequence (1110xxxx 10xxxxxx 10xxxxxx)
  else if ((codepoint & 0xf0) == 0xe0 && ((int)input_str[1] & 0xc0U) == 0x80 && ((byte)input_str[2] & 0xc0) == 0x80) {
    codepoint = (codepoint & 0xf) << 0xc | ((int)input_str[1] & 0x3fU) << 6 | ((byte)input_str[2] & 0x3f);
    input_str += 3;
  } 
  // Check for 4-byte UTF-8 sequence (11110xxx 10xxxxxx 10xxxxxx 10xxxxxx)
  else if ((codepoint & 0xf8) == 0xf0 && ((int)input_str[1] & 0xc0U) == 0x80 && ((int)input_str[2] & 0xc0U) == 0x80 && ((byte)input_str[3] & 0xc0) == 0x80) {
    codepoint = (codepoint & 7) << 0x12 | ((int)input_str[1] & 0x3fU) << 0xc | ((int)input_str[2] & 0x3fU) << 6 | ((byte)input_str[3] & 0x3f);
    input_str += 4;
  } 
  // Check for 5-byte UTF-8 sequence (legacy/non-standard)
  else if ((codepoint & 0xfc) == 0xf8 && ((int)input_str[1] & 0xc0U) == 0x80 && ((int)input_str[2] & 0xc0U) == 0x80 && ((int)input_str[3] & 0xc0U) == 0x80 && ((byte)input_str[4] & 0xc0) == 0x80) {
    codepoint = (codepoint & 3) << 0x18 | ((int)input_str[1] & 0x3fU) << 0x12 | ((int)input_str[2] & 0x3fU) << 0xc | ((int)input_str[3] & 0x3fU) << 6 | ((byte)input_str[4] & 0x3f);
    input_str += 5;
  } 
  // Check for 6-byte UTF-8 sequence (legacy/non-standard)
  else if ((codepoint & 0xfe) == 0xfc && ((int)input_str[1] & 0xc0U) == 0x80 && ((int)input_str[2] & 0xc0U) == 0x80 && ((int)input_str[3] & 0xc0U) == 0x80 && ((int)input_str[4] & 0xc0U) == 0x80 && (input_str[5] & 0xc0U) == 0x80) {
    codepoint = (codepoint & 1) << 0x1e | ((int)input_str[1] & 0x3fU) << 0x18 | ((int)input_str[2] & 0x3fU) << 0x12 | ((int)input_str[3] & 0x3fU) << 0xc | ((int)input_str[4] & 0x3fU) << 6 | ((byte)input_str[5] & 0x3f);
    input_str += 4; // Note: Potential bug in original code, should likely be += 6
  } 
  // Single byte (ASCII) or invalid sequence
  else {
    input_str += 1;
  }

  // Store the decoded Unicode code point and return the updated string pointer
  *out_codepoint = codepoint;
  return input_str;
}
