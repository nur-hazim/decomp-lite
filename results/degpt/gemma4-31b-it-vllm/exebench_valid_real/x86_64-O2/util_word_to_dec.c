void ulong_to_string(char *out_str, ulong value)
{
  char buffer[11];
  char *ptr;
  long index;

  // Initialize buffer with ten zeros and a null terminator
  builtin_strncpy(buffer, "0000000000", 0xb);
  ptr = buffer + 9; // Point to the last digit position

  // Convert unsigned long to string representation (right-to-left)
  if (value != 0) {
    do {
      *ptr = (char)(value % 10) + '0';
      value /= 10;
      ptr--;
    } while (ptr > buffer);
  }

  // Find the first non-zero digit to remove leading zeros
  index = 1;
  do {
    if (buffer[index] != '0') break;
    index++;
  } while (index < 10);

  // Handle case where the number is 0
  if (index == 10) {
    out_str[0] = '0';
    out_str[1] = '\0';
  } else {
    // Copy the formatted number starting from the first significant digit
    while (buffer[index] != '\0') {
      *out_str++ = buffer[index++];
    }
    *out_str = '\0'; // Null-terminate the output string
  }
}
