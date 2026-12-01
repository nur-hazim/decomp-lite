bool hex_to_int(long buffer, int start_index, int *out_value, int *out_bytes_read)
{
  *out_value = 0; // Initialize result value to 0
  long current_offset = (long)start_index; // Start pointer offset at the provided start index

  while (true) {
    char current_char = *(char *)(buffer + current_offset); // Read current character from buffer
    int current_offset_int = (int)current_offset; // Cast current offset to integer

    // Check if character is a digit ('0'-'9')
    if ((unsigned char)(current_char - 0x30) < 10) {
      *out_value = (*out_value * 0x10) + (current_char - 0x30); // Convert digit to hex and shift
    } 
    // Check if character is uppercase 'A'-'F'
    else if ((unsigned char)(current_char + 0xbf) < 6) {
      *out_value = (*out_value * 0x10) + (current_char - 0x37); // Convert 'A'-'F' to 10-15 and shift
    } 
    // Check if character is lowercase 'a'-'f'
    else if ((unsigned char)(current_char + 0x9f) < 6) {
      *out_value = (*out_value * 0x10) + (current_char - 0x57); // Convert 'a'-'f' to 10-15 and shift
    } 
    // Non-hex character encountered: calculate bytes read and exit
    else {
      *out_bytes_read = current_offset_int - start_index;
      return start_index < current_offset_int;
    }

    // Limit processing to a maximum of 8 hex characters
    if (start_index + 7 < current_offset_int) {
      *out_bytes_read = 8;
      return start_index < current_offset_int;
    }
    current_offset++; // Move to next character
  }
}
