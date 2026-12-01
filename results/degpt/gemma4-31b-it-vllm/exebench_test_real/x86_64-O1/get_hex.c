bool hex_to_int(long buffer, int start_offset, int *out_value, int *out_chars_read)
{
  long current_offset = (long)start_offset;
  char current_char;

  *out_value = 0; // Initialize output value to 0
  do {
    // Read character from the buffer at the current offset
    current_char = *(char *)(buffer + current_offset);

    // Check if character is a digit '0'-'9'
    if ((unsigned char)(current_char - 0x30) < 10) {
      *out_value = (*out_value * 0x10) + (current_char - 0x30);
    }
    // Check if character is 'A'-'F'
    else if ((unsigned char)(current_char + 0xbf) < 6) {
      *out_value = (*out_value * 0x10) + (current_char - 0x37);
    }
    // Check if character is 'a'-'f'
    else if ((unsigned char)(current_char + 0x9f) <= 5) {
      *out_value = (*out_value * 0x10) + (current_char - 0x57);
    }
    // Handle non-hexadecimal characters
    else {
      int final_offset = (int)current_offset;
      // Calculate number of characters processed relative to start
      *out_chars_read = (final_offset <= start_offset + 7) ? (final_offset - start_offset) : 8;
      return start_offset < final_offset;
    }

    // Limit processing to a maximum of 8 characters
    if (start_offset + 7 < (int)current_offset) {
      *out_chars_read = 8;
      return start_offset < (int)current_offset;
    }
    current_offset++;
  } while (true);
}
