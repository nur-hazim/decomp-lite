undefined8 check_no_consecutive_chars(char *input_str)
{
  size_t str_len;
  char *end_ptr;

  // Check if the input pointer is null
  if (input_str == (char *)0x0) {
    return 0;
  }

  // Ensure the string length is at least 3 characters
  str_len = strlen(input_str);
  if (str_len < 3) {
    return 0;
  }

  // Calculate a pointer to the second-to-last character
  end_ptr = input_str + (str_len - 2);

  do {
    // If the current pointer reaches the calculated end point, return success
    if (input_str == end_ptr) {
      return 1;
    }

    // Check for consecutive identical characters at the current position
    if (input_str[0] == input_str[1]) {
      return 0;
    }

    // Advance the pointer
    input_str++;

    // Check for consecutive identical characters at the new position
    if (input_str[0] == input_str[1]) {
      return 0;
    }

    // Continue loop as long as the previous character is not equal to the next character
  } while (input_str[-1] != input_str[1]);

  return 0;
}
