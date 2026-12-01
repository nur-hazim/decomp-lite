undefined8 decode_utf8_sequence(char *utf8_string, uint *codepoint, undefined4 *sequence_length, ulong remaining_length)
{
  char first_byte = *utf8_string;

  // Check for 4-byte UTF-8 sequence (starts with 11110xxx)
  if (((int)first_byte & 0xf8U) == 0xf0) {
    // Validate length and continuation bytes (10xxxxxx)
    if (remaining_length < 4 || ((int)utf8_string[1] & 0xc0U) != 0x80 || 
        ((int)utf8_string[2] & 0xc0U) != 0x80 || ((int)utf8_string[3] & 0xc0U) != 0x80) {
      return 2; // Invalid sequence
    }
    *sequence_length = 4; // Sequence length
    // Decode 4-byte sequence into Unicode codepoint
    *codepoint = ((((*codepoint | ((int)first_byte & 7U)) << 6 | ((int)utf8_string[1] & 0x3fU)) << 6 | 
                ((int)utf8_string[2] & 0x3fU)) << 6 | ((int)utf8_string[3] & 0x3fU));
  }
  // Check for 3-byte UTF-8 sequence (starts with 1110xxxx)
  else if (((int)first_byte & 0xf0U) == 0xe0) {
    // Validate length and continuation bytes (10xxxxxx)
    if (remaining_length < 3 || ((int)utf8_string[1] & 0xc0U) != 0x80 || ((int)utf8_string[2] & 0xc0U) != 0x80) {
      return 2; // Invalid sequence
    }
    *sequence_length = 3; // Sequence length
    // Decode 3-byte sequence into Unicode codepoint
    *codepoint = (((*codepoint | ((int)first_byte & 0xfU)) << 6 | ((int)utf8_string[1] & 0x3fU)) << 6 | 
                ((int)utf8_string[2] & 0x3fU));
  }
  // Check for 2-byte UTF-8 sequence (starts with 110xxxxx)
  else if (((int)first_byte & 0xe0U) == 0xc0) {
    // Validate length and continuation byte (10xxxxxx)
    if (remaining_length < 2 || ((int)utf8_string[1] & 0xc0U) != 0x80) {
      return 2; // Invalid sequence
    }
    *sequence_length = 2; // Sequence length
    // Decode 2-byte sequence into Unicode codepoint
    *codepoint = ((*codepoint | ((int)first_byte & 0x1fU)) << 6 | ((int)utf8_string[1] & 0x3fU));
  }
  // Handle 1-byte UTF-8 sequence (ASCII)
  else {
    if (first_byte < 0) {
      return 1; // Invalid leading byte
    }
    *sequence_length = 1; // Sequence length
    *codepoint = (int)first_byte; // Direct ASCII mapping
  }
  return 0; // Success
}
