void uint_to_string(char *out_buf, uint value)
{
  // Buffer to hold the numeric string, initialized with zeros
  char temp_buf[11] = "0000000000";
  // Pointer to the end of the buffer for reverse filling
  char *write_ptr = &temp_buf[9];

  // Convert integer to string by extracting digits from right to left
  while (value != 0) {
    *write_ptr-- = (char)(value % 10) + '0';
    value /= 10;
  }

  // Find the first non-zero digit to remove leading zeros
  long read_idx = 0;
  while (read_idx < 10 && temp_buf[read_idx] == '0') {
    read_idx++;
  }

  // If the number is 0, ensure at least one '0' is printed
  if (read_idx == 10) {
    read_idx = 9;
  }

  // Copy the resulting numeric string to the output buffer
  while (temp_buf[read_idx] != '\0') {
    *out_buf++ = temp_buf[read_idx++];
  }
  // Null-terminate the output string
  *out_buf = '\0';
}
