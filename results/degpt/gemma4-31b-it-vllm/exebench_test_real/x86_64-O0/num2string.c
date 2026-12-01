char * format_number(long value, int precision, int *out_length, long buffer)
{
  char *ptr;
  // Get absolute value of the input number
  long abs_value = value < 0 ? -value : value;

  // Initialize buffer pointer to the end of the allocated space
  ptr = (char *)(buffer + 0x10);
  *ptr = '\0'; // Null-terminate the string
  *out_length = 0;     // Reset length counter

  do {
    // Convert digit to character and store moving backwards
    ptr[-1] = (char)(abs_value % 10) + '0';
    (*out_length)++;

    // Insert decimal separator if the specified precision/position is reached
    if (precision == *out_length) {
      ptr[-2] = '.';
      (*out_length)++;
      precision = 0; // Ensure separator is only added once
      ptr--;
    }
    ptr--;
    abs_value /= 10;
  } while (abs_value != 0 || precision != 0);

  // Handle negative sign for the original number
  if (value < 0) {
    ptr--;
    *ptr = '-';
    (*out_length)++;
  }
  
  // Return pointer to the start of the formatted string
  return ptr;
}
