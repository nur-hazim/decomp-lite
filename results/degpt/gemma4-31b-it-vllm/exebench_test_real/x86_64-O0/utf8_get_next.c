undefined8 utf8_decode_char(byte *utf8_string, uint *out_codepoint)
{
  byte lead_byte = *utf8_string;

  // Handle 1-byte ASCII characters (0x00 - 0x7F)
  if ((char)lead_byte >= 0) {
    if (out_codepoint) *out_codepoint = (uint)lead_byte;
    return 1;
  }

  // Handle invalid or single-byte extended ASCII (0x80 - 0xC1)
  if (lead_byte < 0xc2) {
    if (out_codepoint) *out_codepoint = -(uint)lead_byte;
    return 1;
  }

  // Handle 2-byte UTF-8 sequences (0xC2 - 0xDF)
  if (lead_byte < 0xe0) {
    // Validate continuation byte (0x80 - 0xBF)
    if ((char)utf8_string[1] < 0 && utf8_string[1] < 0xc0) {
      if (out_codepoint) *out_codepoint = (lead_byte & 0x1f) << 6 | (utf8_string[1] & 0x3f);
      return 2;
    }
  } 
  // Handle 3-byte UTF-8 sequences (0xE0 - 0xEF)
  else if (lead_byte < 0xf0) {
    // Define valid ranges for the second byte to prevent overlong encodings and surrogates
    byte min_byte = (lead_byte == 0xe0) ? 0xa0 : 0x80;
    byte max_byte = (lead_byte == 0xed) ? 0x9f : 0xbf;
    if (utf8_string[1] >= min_byte && utf8_string[1] <= max_byte) {
      // Validate third continuation byte
      if ((char)utf8_string[2] < 0 && utf8_string[2] < 0xc0) {
        if (out_codepoint) *out_codepoint = (utf8_string[1] & 0x3f) << 6 | (lead_byte & 0xf) << 12 | (utf8_string[2] & 0x3f);
        return 3;
      }
    }
  } 
  // Handle 4-byte UTF-8 sequences (0xF0 - 0xF4)
  else if (lead_byte < 0xf5) {
    // Define valid ranges for the second byte to prevent overlong encodings and out-of-range codepoints
    byte min_byte = (lead_byte == 0xf0) ? 0x90 : 0x80;
    byte max_byte = (lead_byte == 0xf4) ? 0x8f : 0xbf;
    if (utf8_string[1] >= min_byte && utf8_string[1] <= max_byte) {
      // Validate third and fourth continuation bytes
      if ((char)utf8_string[2] < 0 && utf8_string[2] < 0xc0) {
        if ((char)utf8_string[3] < 0 && utf8_string[3] < 0xc0) {
          if (out_codepoint) *out_codepoint = (lead_byte & 7) << 18 | (utf8_string[1] & 0x3f) << 12 | (utf8_string[2] & 0x3f) << 6 | (utf8_string[3] & 0x3f);
          return 4;
        }
      }
    }
  }

  // Fallback for invalid UTF-8 sequences
  if (out_codepoint) *out_codepoint = -(uint)lead_byte;
  return 1;
}
