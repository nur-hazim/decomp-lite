undefined8 utf8_decode_char(byte *utf8_str, uint *out_codepoint)
{
  byte lead_byte = *utf8_str;

  // Handle 1-byte UTF-8 sequence (ASCII: 0xxxxxxx)
  if ((char)lead_byte >= 0) {
    if (out_codepoint) *out_codepoint = (uint)lead_byte;
    return 1;
  }

  // Handle invalid UTF-8 lead bytes or overlong sequences
  if (lead_byte < 0xc2) {
    if (out_codepoint) *out_codepoint = -(uint)lead_byte;
    return 1;
  }

  // Handle 2-byte UTF-8 sequence (110xxxxx 10xxxxxx)
  if (lead_byte < 0xe0) {
    // Validate continuation byte (must be 10xxxxxx)
    if ((byte)(utf8_str[1] + 0x80) < 0x40) {
      if (out_codepoint) *out_codepoint = (lead_byte & 0x1f) << 6 | (utf8_str[1] & 0x3f);
      return 2;
    }
    if (out_codepoint) *out_codepoint = -(uint)lead_byte;
    return 1;
  }

  // Handle 4-byte UTF-8 sequence (11110xxx 10xxxxxx 10xxxxxx 10xxxxxx)
  if (lead_byte > 0xef) {
    // Out of Unicode range (> U+10FFFF)
    if (lead_byte > 0xf4) {
      if (out_codepoint) *out_codepoint = -(uint)lead_byte;
      return 1;
    }
    uint first_cont_byte = (uint)utf8_str[1];
    uint max_first_cont = (lead_byte == 0xf4) ? 0x8f : 0xbf;
    
    // Validate lead byte and first continuation byte range
    if (lead_byte == 0xf0 && first_cont_byte < 0x90) goto FAIL;
    if (lead_byte != 0xf0 && utf8_str[1] < 0x80) goto FAIL;

    // Validate remaining continuation bytes
    if (first_cont_byte <= max_first_cont && (byte)(utf8_str[2] + 0x80) < 0x40 && (byte)(utf8_str[3] + 0x80) < 0x40) {
      if (out_codepoint) *out_codepoint = (lead_byte & 7) << 0x12 | (first_cont_byte & 0x3f) << 0xc | (utf8_str[2] & 0x3f) << 6 | (utf8_str[3] & 0x3f);
      return 4;
    }
    goto FAIL;
  }

  // Handle 3-byte UTF-8 sequence (1110xxxx 10xxxxxx 10xxxxxx)
  uint first_cont_byte_3 = (uint)utf8_str[1];
  uint max_first_cont_3 = (lead_byte == 0xed) ? 0x9f : 0xbf;
  
  // Validate lead byte and first continuation byte range (including surrogate pair check)
  if (lead_byte == 0xe0 && first_cont_byte_3 < 0xa0) goto FAIL;
  if (lead_byte != 0xe0 && utf8_str[1] < 0x80) goto FAIL;

  // Validate second continuation byte
  if (first_cont_byte_3 <= max_first_cont_3 && (byte)(utf8_str[2] + 0x80) < 0x40) {
    if (out_codepoint) *out_codepoint = (lead_byte & 0xf) << 0xc | (first_cont_byte_3 & 0x3f) << 6 | (utf8_str[2] & 0x3f);
    return 3;
  }

FAIL:
  // Return error indicator for invalid UTF-8 sequence
  if (out_codepoint) *out_codepoint = -(uint)lead_byte;
  return 1;
}
