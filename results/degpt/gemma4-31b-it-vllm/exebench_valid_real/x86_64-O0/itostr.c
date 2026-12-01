uint int_to_string(char *buffer, int buffer_size, int value)
{
  uint length = 0;
  char *buffer_start = buffer;

  // Check if the provided buffer size is valid
  if (buffer_size < 1) {
    return 0;
  }

  // Handle negative numbers by inserting a minus sign and converting value to positive
  if (value < 0) {
    *buffer = '-';
    buffer_start = buffer + 1;
    buffer_size--;
    value = -value;
    length = 1;
  }

  if (buffer_size > 0) {
    char *current_ptr = buffer_start;
    // Extract digits in reverse order using modulo and division
    while (buffer_size > 0 && value > 0) {
      *current_ptr++ = (char)(value % 10) + '0';
      length++;
      buffer_size--;
      value /= 10;
    }
    
    // Null-terminate the string if space remains in the buffer
    if (buffer_size > 0) {
      *current_ptr = '\0';
    }

    // Reverse the extracted digits to restore correct numerical order
    char *buffer_end = current_ptr - 1;
    while (buffer_start < buffer_end) {
      char temp_char = *buffer_start;
      *buffer_start++ = *buffer_end;
      *buffer_end-- = temp_char;
    }
    return length;
  }

  return length;
}
