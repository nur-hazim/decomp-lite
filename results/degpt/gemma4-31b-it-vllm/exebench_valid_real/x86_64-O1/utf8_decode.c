uint decode_utf8_char(long buffer, int *offset)
{
  int current_pos = *offset; // Current offset/index in the buffer
  byte lead_byte = *(byte *)(buffer + current_pos); // Read current byte
  uint codepoint;

  // Check if the byte is a multi-byte UTF-8 sequence (MSB is 1)
  if ((char)lead_byte < 0) {
    // 2-byte sequence: 110xxxxx 10xxxxxx
    if ((lead_byte & 0xe0) == 0xc0) {
      codepoint = *(byte *)(buffer + current_pos + 1) & 0x3f | (lead_byte & 0x1f) << 6;
      current_pos += 2;
    }
    // 3-byte sequence: 1110xxxx 10xxxxxx 10xxxxxx
    else if ((lead_byte & 0xf0) == 0xe0) {
      codepoint = (*(byte *)(buffer + current_pos + 2) & 0x3f) + (lead_byte & 0xf) * 0x1000 +
              ((int)*(char *)(buffer + current_pos + 1) & 0x3fU) * 0x40;
      current_pos += 3;
    }
    // 4-byte sequence: 11110xxx 10xxxxxx 10xxxxxx 10xxxxxx
    else if ((lead_byte & 0xf8) == 0xf0) {
      codepoint = ((int)*(char *)(buffer + current_pos + 2) & 0x3fU) * 0x40 +
              (*(byte *)(buffer + current_pos + 3) & 0x3f) +
              ((lead_byte & 7) << 0x12 | ((int)*(char *)(buffer + current_pos + 1) & 0x3fU) << 0xc);
      current_pos += 4;
    }
    // 5-byte sequence (Non-standard/Legacy UTF-8): 111110xx ...
    else if ((lead_byte & 0xfc) == 0xf8) {
      codepoint = (((int)*(char *)(buffer + current_pos + 2) & 0x3fU) << 0xc |
              ((int)*(char *)(buffer + current_pos + 3) & 0x3fU) << 6) +
              ((lead_byte & 3) << 0x18 | ((int)*(char *)(buffer + current_pos + 1) & 0x3fU) << 0x12) +
              (*(byte *)(buffer + current_pos + 4) & 0x3f);
      current_pos += 5;
    }
    // 6-byte sequence (Non-standard/Legacy UTF-8): 1111110x ...
    else if ((lead_byte & 0xfe) == 0xfc) {
      codepoint = ((int)*(char *)(buffer + current_pos + 4) & 0x3fU) * 0x40 +
              (*(byte *)(buffer + current_pos + 5) & 0x3f) +
              ((lead_byte & 1) << 0x1e | ((int)*(char *)(buffer + current_pos + 1) & 0x3fU) << 0x18) +
              (((int)*(char *)(buffer + current_pos + 2) & 0x3fU) << 0x12 |
              ((int)*(char *)(buffer + current_pos + 3) & 0x3fU) << 0xc);
      current_pos += 6;
    }
    // Invalid leading byte
    else {
      codepoint = 0x3f; // Return '?' as fallback
      current_pos += 1;
    }
  }
  else {
    // Single-byte ASCII sequence: 0xxxxxxx
    codepoint = (uint)(char)lead_byte;
    current_pos += 1;
  }

  *offset = current_pos; // Update the offset for the next call
  return codepoint; // Return the decoded Unicode code point
}
