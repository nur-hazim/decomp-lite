long long_to_string(long value, int precision, int *length, long buffer)
{
  // Get absolute value of the input number
  long abs_value = (value < 0) ? -value : value;
  
  // Null-terminate the string at the end of the buffer
  *(char *)(buffer + 0x10) = 0;
  buffer += 0x10;
  // Initialize length counter to 0
  *length = 0;

  do {
    // Convert digit to character and store it (building string backwards)
    *(char *)(buffer - 1) = (char)(abs_value % 10) + '0';
    (*length)++;

    // Check if decimal separator needs to be inserted based on precision/position
    if (precision != 0 && *length == precision) {
      *(char *)(buffer - 2) = '.';
      precision = 0; // Mark separator as placed
      (*length)++;
      buffer -= 2;
    } else {
      buffer -= 1;
    }
    abs_value /= 10;
  } while (abs_value != 0 || precision != 0);

  // Handle negative sign for the original number
  if (value < 0) {
    *(char *)(buffer - 1) = '-';
    buffer -= 1;
    (*length)++;
  }
  
  // Return the pointer to the start of the formatted string
  return buffer;
}
