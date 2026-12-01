undefined8 decode_utf8_sequence(char *utf8_string, uint *codepoint, undefined4 *sequence_length, ulong remaining_length)
{
  uint first_byte = (uint)*utf8_string;

  // Check for 4-byte UTF-8 sequence (starts with 11110xxx)
  if ((first_byte & 0xf8) == 0xf0) {
    // Validate length and continuation bytes (10xxxxxx)
    if (remaining_length < 4 || (utf8_string[1] & 0xc0) != 0x80 || (utf8_string[2] & 0xc0) != 0x80 || (utf8_string[3] & 0xc0) != 0x80) {
      return 2;
    }
    *sequence_length = 4; // Set sequence length
    // Decode 4-byte sequence into Unicode codepoint
    *codepoint = (((((first_byte & 7 | *codepoint) << 6) | (utf8_string[1] & 0x3f)) << 6) | (utf8_string[2] & 0x3f)) << 6 | (utf8_string[3] & 0x3f);
  }
  // Check for 3-byte UTF-8 sequence (starts with 1110xxxx)
  else if ((first_byte & 0xf0) == 0xe0) {
    // Validate length and continuation bytes (10xxxxxx)
    if (remaining_length < 3 || (utf8_string[1] & 0xc0) != 0x80 || (utf8_string[2] & 0xc0) != 0x80) {
      return 2;
    }
    *sequence_length = 3; // Set sequence length
    // Decode 3-byte sequence into Unicode codepoint
    *codepoint = (((first_byte & 0xf | *codepoint) << 6) | (utf8_string[1] & 0x3f)) << 6 | (utf8_string[2] & 0x3f);
  }
  // Check for 2-byte UTF-8 sequence (starts with 110xxxxx)
  else if ((first_byte & 0xe0) == 0xc0) {
    // Validate length and continuation byte (10xxxxxx)
    if (remaining_length < 2 || (utf8_string[1] & 0xc0) != 0x80) {
      return 2;
    }
    *sequence_length = 2; // Set sequence length
    // Decode 2-byte sequence into Unicode codepoint
    *codepoint = ((first_byte & 0x1f | *codepoint) << 6) | (utf8_string[1] & 0x3f);
  }
  // Handle 1-byte UTF-8 sequence (ASCII)
  else {
    // Check for invalid leading byte (e.g., 10xxxxxx or 11111xxx)
    if (*utf8_string < 0) {
      return 1;
    }
    *sequence_length = 1; // Set sequence length
    *codepoint = first_byte; // Direct ASCII mapping
  }
  return 0; // Success
}
