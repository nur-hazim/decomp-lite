uint decode_utf8_char(long buffer, int *offset)
{
  // Get current offset from the pointer and the current byte
  int current_offset = *offset;
  uint lead_byte = (uint)*(char *)(buffer + current_offset);

  // Check if the byte is a multi-byte UTF-8 sequence (highest bit set)
  if (*(char *)(buffer + current_offset) < 0) {
    
    // 2-byte sequence: 110xxxxx 10xxxxxx
    if ((lead_byte & 0xe0) == 0xc0) {
      *offset = current_offset + 2;
      return (*(byte *)(buffer + 1 + current_offset) & 0x3f) | ((lead_byte & 0x1f) << 6);
    }
    
    // 3-byte sequence: 1110xxxx 10xxxxxx 10xxxxxx
    if ((lead_byte & 0xf0) == 0xe0) {
      *offset = current_offset + 3;
      return (*(byte *)(buffer + 2 + current_offset) & 0x3f) + (lead_byte & 0xf) * 0x1000 +
             ((int)*(char *)(buffer + 1 + current_offset) & 0x3fU) * 0x40;
    }
    
    // 4-byte sequence: 11110xxx 10xxxxxx 10xxxxxx 10xxxxxx
    if ((lead_byte & 0xf8) == 0xf0) {
      *offset = current_offset + 4;
      return ((int)*(char *)(buffer + 2 + current_offset) & 0x3fU) * 0x40 +
             (*(byte *)(buffer + 3 + current_offset) & 0x3f) +
             ((lead_byte & 7) << 0x12 | ((int)*(char *)(buffer + 1 + current_offset) & 0x3fU) << 0xc);
    }
    
    // 5-byte sequence (Legacy UTF-8): 111110xx ...
    if ((lead_byte & 0xfc) == 0xf8) {
      *offset = current_offset + 5;
      return (((int)*(char *)(buffer + 2 + current_offset) & 0x3fU) << 0xc |
              ((int)*(char *)(buffer + 3 + current_offset) & 0x3fU) << 6) +
             ((lead_byte & 3) << 0x18 | ((int)*(char *)(buffer + 1 + current_offset) & 0x3fU) << 0x12) +
             (*(byte *)(buffer + 4 + current_offset) & 0x3f);
    }
    
    // 6-byte sequence (Legacy UTF-8): 1111110x ...
    if ((lead_byte & 0xfe) == 0xfc) {
      *offset = current_offset + 6;
      return ((int)*(char *)(buffer + 4 + current_offset) & 0x3fU) * 0x40 +
             (*(byte *)(buffer + 5 + current_offset) & 0x3f) +
             ((lead_byte & 1) << 0x1e | ((int)*(char *)(buffer + 1 + current_offset) & 0x3fU) << 0x18) +
             (((int)*(char *)(buffer + 3 + current_offset) & 0x3fU) << 0xc |
              ((int)*(char *)(buffer + 2 + current_offset) & 0x3fU) << 0x12);
    }
    
    // Invalid UTF-8 lead byte: advance 1 and return replacement/error value
    *offset = current_offset + 1;
    return 0x3f;
  }

  // Single-byte ASCII character
  *offset = current_offset + 1;
  return lead_byte;
}
