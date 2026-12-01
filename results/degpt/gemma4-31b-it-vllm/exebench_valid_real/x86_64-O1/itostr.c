int int_to_string(char *buffer, uint buffer_size, int value)
{
  char *buffer_start = buffer;
  char *current_pos;
  int total_length = 0;

  if (buffer_size > 0) {
    // Handle negative numbers
    if (value < 0) {
      *buffer++ = '-'; // Append minus sign
      buffer_size--;        // Reduce available buffer space
      if (buffer_size < 1) return 1;
      value = -value; // Convert to absolute value
      total_length = 1;
    }

    // Convert integer to string (digits are stored in reverse order)
    current_pos = buffer;
    do {
      *current_pos = (value % 10) + '0';
      current_pos++;
      // Check if buffer limit is reached
      if (current_pos == buffer + buffer_size) {
        return total_length + (int)(current_pos - buffer_start);
      }
      value /= 10;
    } while (value > 9);

    // Null-terminate the string
    *current_pos = '\0';
    
    // Reverse the digits to correct the order
    char *buffer_end = current_pos - 1;
    while (buffer < buffer_end) {
      char temp_char = *buffer;
      *buffer++ = *buffer_end;
      *buffer_end-- = temp_char;
    }
    total_length += (int)(current_pos - buffer_start);
  }
  return total_length;
}
