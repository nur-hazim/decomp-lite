undefined4 decode_utf8_sequence(char *utf8_string, uint *codepoint, undefined4 *sequence_length, ulong remaining_length)
{
  uint current_byte = (uint)*utf8_string;

  // Handle 4-byte UTF-8 sequence (U+10000 to U+10FFFF)
  if ((current_byte & 0xf8) == 0xf0) {
    // Validate length and continuation bytes (10xxxxxx)
    if (remaining_length < 4 || (utf8_string[1] & 0xc0) != 0x80 || (utf8_string[2] & 0xc0) != 0x80 || (utf8_string[3] & 0xc0) != 0x80) {
      return 2;
    }
    *sequence_length = 4; // Set sequence length
    // Extract bits and shift into result
    *codepoint = ((current_byte & 7 | *codepoint) << 6);
    *codepoint = ((utf8_string[1] & 0x3f | *codepoint) << 6);
    *codepoint = ((utf8_string[2] & 0x3f | *codepoint) << 6);
    current_byte = (uint)(byte)utf8_string[3];
  }
  // Handle 3-byte UTF-8 sequence (U+0800 to U+FFFF)
  else if ((current_byte & 0xf0) == 0xe0) {
    // Validate length and continuation bytes
    if (remaining_length < 3 || (utf8_string[1] & 0xc0) != 0x80 || (utf8_string[2] & 0xc0) != 0x80) {
      return 2;
    }
    *sequence_length = 3; // Set sequence length
    // Extract bits and shift into result
    *codepoint = ((current_byte & 0xf | *codepoint) << 6);
    *codepoint = ((utf8_string[1] & 0x3f | *codepoint) << 6);
    current_byte = (uint)(byte)utf8_string[2];
  }
  else {
    // Handle 1-byte UTF-8 sequence (ASCII)
    if ((current_byte & 0xe0) != 0xc0) {
      if (*utf8_string < 0) return 1; // Error for invalid leading byte
      *sequence_length = 1; // Set sequence length
      *codepoint = current_byte;
      return 0;
    }
    // Handle 2-byte UTF-8 sequence (U+0080 to U+07FF)
    if (remaining_length < 2 || (utf8_string[1] & 0xc0) != 0x80) {
      return 2;
    }
    *sequence_length = 2; // Set sequence length
    // Extract bits and shift into result
    *codepoint = ((current_byte & 0x1f | *codepoint) << 6);
    current_byte = (uint)(byte)utf8_string[1];
  }

  // Finalize the Unicode codepoint by adding the last continuation byte
  *codepoint = *codepoint | (current_byte & 0x3f);
  return 0;
}
