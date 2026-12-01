uint decode_utf8_char(long buffer, int *offset)
{
  // Get current offset from the pointer and fetch the current byte
  int current_pos = *offset;
  char lead_byte = *(char *)(buffer + current_pos);
  uint codepoint = (uint)lead_byte;

  // Check if the byte is a multi-byte UTF-8 sequence (highest bit set)
  if (lead_byte < 0) {
    uint lead_byte_unsigned = (uint)lead_byte;
    
    // 2-byte sequence: 110xxxxx 10xxxxxx
    if ((lead_byte_unsigned & 0xe0) == 0xc0) {
      uint decoded_val = (*(byte *)(buffer + current_pos + 1) & 0x3f) | ((lead_byte_unsigned & 0x1f) << 6);
      *offset = current_pos + 2;
      return decoded_val;
    }
    
    // 3-byte sequence: 1110xxxx 10xxxxxx 10xxxxxx
    if ((lead_byte_unsigned & 0xf0) == 0xe0) {
      current_pos += 3;
      codepoint = (*(byte *)(buffer + current_pos - 1) & 0x3f) + (lead_byte_unsigned & 0xf) * 0x1000 +
              ((int)*(char *)(buffer + current_pos - 2) & 0x3f) * 0x40;
    }
    
    // 4-byte sequence: 11110xxx 10xxxxxx 10xxxxxx 10xxxxxx
    else if ((lead_byte_unsigned & 0xf8) == 0xf0) {
      current_pos += 4;
      codepoint = ((int)*(char *)(buffer + current_pos - 2) & 0x3f) * 0x40 +
              (*(byte *)(buffer + current_pos - 1) & 0x3f) +
              ((lead_byte_unsigned & 7) << 0x12 | ((int)*(char *)(buffer + current_pos - 3) & 0x3f) << 0x12);
    }
    
    // 5-byte sequence (Legacy UTF-8): 111110xx 10xxxxxx 10xxxxxx 10xxxxxx 10xxxxxx
    else if ((lead_byte_unsigned & 0xfc) == 0xf8) {
      current_pos += 5;
      codepoint = (((int)*(char *)(buffer + current_pos - 3) & 0x3f) << 0xc |
              ((int)*(char *)(buffer + current_pos - 2) & 0x3f) << 6) +
              ((lead_byte_unsigned & 3) << 0x18 | ((int)*(char *)(buffer + current_pos - 4) & 0x3f) << 0x12) +
              (*(byte *)(buffer + current_pos - 1) & 0x3f);
    }
    
    // 6-byte sequence (Legacy UTF-8): 1111110x 10xxxxxx 10xxxxxx 10xxxxxx 10xxxxxx 10xxxxxx
    else if ((lead_byte_unsigned & 0xfe) == 0xfc) {
      current_pos += 6;
      codepoint = ((int)*(char *)(buffer + current_pos - 2) & 0x3f) * 0x40 +
              (*(byte *)(buffer + current_pos - 1) & 0x3f) +
              ((lead_byte_unsigned & 1) << 0x1e | ((int)*(char *)(buffer + current_pos - 5) & 0x3f) << 0x18) +
              (((int)*(char *)(buffer + current_pos - 4) & 0x3f) << 0x12 |
              ((int)*(char *)(buffer + current_pos - 3) & 0x3f) << 0xc);
    }
    
    // Invalid UTF-8 leading byte
    else {
      current_pos += 1;
      codepoint = 0x3f; // Return '?'
    }
  }
  else {
    // Single-byte ASCII character
    current_pos += 1;
    codepoint = (uint)lead_byte;
  }
  
  // Update the offset pointer and return the decoded Unicode codepoint
  *offset = current_pos;
  return codepoint;
}
