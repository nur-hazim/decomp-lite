int uint_to_string(char *buffer, uint buffer_size, uint value)
{
  int length = 0;
  char *current_pos;

  // Check if the output buffer size is valid
  if (buffer_size > 0) {
    // Handle negative numbers
    if ((int)value < 0) {
      *buffer = '-'; // Append minus sign
      if (buffer_size == 1) {
        return 1; // Buffer too small for digits
      }
      buffer++; // Move buffer pointer
      buffer_size--; // Decrease remaining buffer size
      value = -value; // Convert to absolute value
    }

    current_pos = buffer;
    while (true) {
      // Convert digit to character and store in buffer
      *current_pos = (char)(value % 10) + '0';
      length++;
      
      // Stop if buffer limit is reached
      if (buffer_size == length) break;

      // If number is fully processed, null-terminate and reverse the string
      if (value < 10) {
        * (current_pos + 1) = '\0';
        char *start = buffer;
        char *end = current_pos;
        // Reverse the digits because they were extracted in reverse order
        while (start < end) {
          char tmp = *start;
          *start++ = *end;
          *end-- = tmp;
        }
        return length;
      }
      value /= 10; // Move to next digit
      current_pos++;
    }
  }
  return length; // Return number of characters written
}
