void ulong_to_string(char *out_str, ulong value)
{
  char buffer[11];
  char *ptr;
  int index;

  // Initialize buffer with '0's and null-terminate
  for (index = 0; index < 10; index++) {
    buffer[index] = '0';
  }
  buffer[10] = 0;

  // Convert unsigned long to string representation (right-aligned)
  if (value != 0) {
    ptr = buffer + 9;
    do {
      *ptr-- = (value % 10) + '0';
      value /= 10;
    } while (value > 9);
  }

  // Find the index of the first non-zero digit to remove leading zeros
  index = 0;
  if (buffer[0] == '0') {
    index = 1;
    while (index < 9 && buffer[index] == '0') {
      index++;
    }
  }

  // Copy the resulting string from the buffer to the output parameter
  ptr = buffer + index;
  while (*ptr != '\0') {
    *out_str++ = *ptr++;
  }
  *out_str = '\0'; // Null-terminate output string
}
