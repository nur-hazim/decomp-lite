bool hex_to_int(long buffer, int start_offset, int *out_value, int *out_length)
{
  int current_offset = start_offset; // Current read position
  *out_value = 0;           // Initialize result value

  while (1) {
    // Read current character from the buffer
    char current_char = *(char *)(buffer + current_offset);

    // Convert hexadecimal character to integer value
    if (current_char >= '0' && current_char <= '9') {
      *out_value = (*out_value << 4) + (current_char - '0');
    } else if (current_char >= 'A' && current_char <= 'F') {
      *out_value = (*out_value << 4) + (current_char - 'A' + 10);
    } else if (current_char >= 'a' && current_char <= 'f') {
      *out_value = (*out_value << 4) + (current_char - 'a' + 10);
    } else {
      // Non-hex character encountered: store length processed and return success if at least one char read
      *out_length = current_offset - start_offset;
      return start_offset + 1 < current_offset;
    }

    // Limit processing to a maximum of 8 hexadecimal characters
    if (current_offset - start_offset >= 7) {
      *out_length = 8;
      current_offset++;
      return true;
    }
    current_offset++;
  }
}
