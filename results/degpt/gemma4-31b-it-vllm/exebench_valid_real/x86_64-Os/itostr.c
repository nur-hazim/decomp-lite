int uint_to_string(char *buffer, int buffer_size, uint value)
{
  int length = 0;
  
  // Check if the output buffer size is valid
  if (buffer_size <= 0) {
    return 0;
  }

  // Handle negative numbers by adding a minus sign and converting to positive
  if ((int)value < 0) {
    *buffer++ = '-';
    length = 1;
    if (--buffer_size == 0) {
      return 1;
    }
    value = -value;
  }

  ulong unsigned_value = (ulong)value;
  char *current_pos = buffer;
  int max_length = buffer_size + length;

  while (true) {
    int digit_val = (int)unsigned_value;
    // Extract the last digit and convert to ASCII character
    *current_pos = (char)(digit_val % 10) + '0';
    length++;

    // Stop if the buffer limit is reached
    if (length == max_length) break;
    
    // If the number is fully processed, reverse the digits to correct the order
    if (digit_val < 10) {
      current_pos[1] = '\0';
      while (buffer < current_pos) {
        char temp_char = *buffer;
        *buffer++ = *current_pos;
        *current_pos-- = temp_char;
      }
      return length;
    }
    
    // Move to the next digit
    unsigned_value = (long)digit_val / 10;
    current_pos++;
  }
  return length;
}
