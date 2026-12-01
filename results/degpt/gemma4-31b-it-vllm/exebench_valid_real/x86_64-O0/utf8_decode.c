uint decode_utf8_char(long buffer, int *offset)
{
  int current_offset = *offset; // Current offset in the input buffer
  uint codepoint;
  unsigned char lead_byte = (unsigned char)(*(char *)(buffer + current_offset)); // Read current byte

  if (lead_byte < 0x80) {
    // 1-byte sequence (0xxxxxxx)
    codepoint = lead_byte;
    current_offset += 1;
  } else if ((lead_byte & 0xe0) == 0xc0) {
    // 2-byte sequence (110xxxxx 10xxxxxx)
    codepoint = ((lead_byte & 0x1f) << 6) | ((*(char *)(buffer + current_offset + 1)) & 0x3f);
    current_offset += 2;
  } else if ((lead_byte & 0xf0) == 0xe0) {
    // 3-byte sequence (1110xxxx 10xxxxxx 10xxxxxx)
    codepoint = ((lead_byte & 0x0f) << 12) | (((*(char *)(buffer + current_offset + 1)) & 0x3f) << 6) | ((*(char *)(buffer + current_offset + 2)) & 0x3f);
    current_offset += 3;
  } else if ((lead_byte & 0xf8) == 0xf0) {
    // 4-byte sequence (11110xxx 10xxxxxx 10xxxxxx 10xxxxxx)
    codepoint = ((lead_byte & 0x07) << 18) | (((*(char *)(buffer + current_offset + 1)) & 0x3f) << 12) | (((*(char *)(buffer + current_offset + 2)) & 0x3f) << 6) | ((*(char *)(buffer + current_offset + 3)) & 0x3f);
    current_offset += 4;
  } else if ((lead_byte & 0xfc) == 0xf8) {
    // 5-byte sequence (111110xx 10xxxxxx 10xxxxxx 10xxxxxx 10xxxxxx)
    codepoint = ((lead_byte & 0x03) << 24) | (((*(char *)(buffer + current_offset + 1)) & 0x3f) << 18) | (((*(char *)(buffer + current_offset + 2)) & 0x3f) << 12) | (((*(char *)(buffer + current_offset + 3)) & 0x3f) << 6) | ((*(char *)(buffer + current_offset + 4)) & 0x3f);
    current_offset += 5;
  } else if ((lead_byte & 0xfe) == 0xfc) {
    // 6-byte sequence (1111110x 10xxxxxx 10xxxxxx 10xxxxxx 10xxxxxx 10xxxxxx)
    codepoint = ((lead_byte & 0x01) << 30) | (((*(char *)(buffer + current_offset + 1)) & 0x3f) << 24) | (((*(char *)(buffer + current_offset + 2)) & 0x3f) << 18) | (((*(char *)(buffer + current_offset + 3)) & 0x3f) << 12) | (((*(char *)(buffer + current_offset + 4)) & 0x3f) << 6) | ((*(char *)(buffer + current_offset + 5)) & 0x3f);
    current_offset += 6;
  } else {
    // Invalid UTF-8 lead byte or fallback
    codepoint = 0x3f; // Return '?'
    current_offset += 1;
  }

  *offset = current_offset; // Update offset for next call
  return codepoint;     // Return decoded Unicode code point
}
