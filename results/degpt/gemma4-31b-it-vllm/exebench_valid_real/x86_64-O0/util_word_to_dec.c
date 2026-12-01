void uint_to_string(char *out_str, uint value)
{
  char buffer[11]; // Temporary buffer to hold the numeric string
  int i;
  uint temp_val = value;

  // Initialize buffer with '0' characters
  for (i = 0; i < 10; i++) {
    buffer[i] = '0';
  }
  buffer[10] = '\0'; // Null-terminate the temporary buffer

  // Convert integer to string in reverse order (right-to-left)
  i = 9;
  while (temp_val != 0) {
    buffer[i--] = (char)(temp_val % 10) + '0';
    temp_val /= 10;
  }

  // Skip leading zeros to find the start of the actual number
  for (i = 0; i < 9 && buffer[i] == '0'; i++);

  // Copy the resulting string from the buffer to the output parameter
  while (buffer[i] != '\0') {
    *out_str++ = buffer[i++];
  }
  *out_str = '\0'; // Null-terminate the output string
}
