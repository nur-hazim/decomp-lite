undefined8 decode_utf8_sequence(byte *utf8_buffer, uint *codepoint_out, undefined4 *length_out, ulong buffer_size)
{
  uint first_byte = (uint)*utf8_buffer;

  // Check for 4-byte UTF-8 sequence (starts with 11110xxx)
  if ((first_byte & 0xf8) == 0xf0) {
    // Validate length and continuation bytes (10xxxxxx)
    if (buffer_size > 3 && ((utf8_buffer[1] & 0xc0) == 0x80) && ((utf8_buffer[2] & 0xc0) == 0x80) && ((utf8_buffer[3] & 0xc0) == 0x80)) {
      *length_out = 4; // Sequence length
      // Extract bits and assemble Unicode codepoint
      *codepoint_out = (first_byte & 7 | *codepoint_out) << 6;
      *codepoint_out = (utf8_buffer[1] & 0x3f | *codepoint_out) << 6;
      *codepoint_out = (utf8_buffer[2] & 0x3f | *codepoint_out) << 6;
      *codepoint_out = (utf8_buffer[3] & 0x3f | *codepoint_out);
      return 0; // Success
    }
    return 2; // Invalid sequence
  }
  // Check for 3-byte UTF-8 sequence (starts with 1110xxxx)
  else if ((first_byte & 0xf0) == 0xe0) {
    // Validate length and continuation bytes (10xxxxxx)
    if (buffer_size > 2 && ((utf8_buffer[1] & 0xc0) == 0x80) && ((utf8_buffer[2] & 0xc0) == 0x80)) {
      *length_out = 3; // Sequence length
      // Extract bits and assemble Unicode codepoint
      *codepoint_out = (first_byte & 0xf | *codepoint_out) << 6;
      *codepoint_out = (utf8_buffer[1] & 0x3f | *codepoint_out) << 6;
      *codepoint_out = (utf8_buffer[2] & 0x3f | *codepoint_out);
      return 0; // Success
    }
    return 2; // Invalid sequence
  }
  // Check for 2-byte UTF-8 sequence (starts with 110xxxxx)
  else if ((first_byte & 0xe0) == 0xc0) {
    // Validate length and continuation byte (10xxxxxx)
    if (buffer_size >= 2 && ((utf8_buffer[1] & 0xc0) == 0x80)) {
      *length_out = 2; // Sequence length
      // Extract bits and assemble Unicode codepoint
      *codepoint_out = (first_byte & 0x1f | *codepoint_out) << 6;
      *codepoint_out = (utf8_buffer[1] & 0x3f | *codepoint_out);
      return 0; // Success
    }
    return 2; // Invalid sequence
  }
  else {
    // Check for 1-byte ASCII sequence (starts with 0xxxxxxx)
    if ((char)first_byte >= 0) {
      *length_out = 1; // Sequence length
      *codepoint_out = first_byte;
      return 0; // Success
    }
    return 1; // Invalid start byte
  }
}
