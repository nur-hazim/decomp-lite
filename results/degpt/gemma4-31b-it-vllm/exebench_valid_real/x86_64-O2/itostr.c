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
      buffer++; // Move buffer pointer forward
      buffer_size--; // Decrease remaining buffer size
      value = -value; // Convert to absolute value
    }

    current_pos = buffer;
    while (1) {
      // Convert digit to character and store in buffer
      *current_pos = (char)(value % 10) + '0';
      length++;

      // Stop if the buffer is full
      if (current_pos + 1 == buffer + buffer_size) break;

      // If all digits are processed, null-terminate and reverse the string
      if (value < 10) {
        *(current_pos + 1) = '\0';
        char *start = buffer;
        char *end = current_pos;
        // Reverse the digits because they were extracted in reverse order
        while (start < end) {
          char temp = *start;
          *start++ = *end;
          *end-- = temp;
        }
        return length;
      }
      value /= 10; // Move to the next digit
      current_pos++;
    }
  }
  return length;
}
