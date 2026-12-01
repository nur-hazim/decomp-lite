undefined8 validate_string_pattern(char *input_str)
{
  size_t str_len;

  // Check if the input pointer is NULL
  if (input_str == (char *)0x0) {
    return 0;
  }

  // Get the length of the input string
  str_len = strlen(input_str);

  // Process only strings with a length greater than 2
  if (str_len > 2) {
    // Set a pointer to the second-to-last character of the string
    char *limit_ptr = input_str + (str_len - 2);

    // Iterate through the string until the end boundary is reached
    while (input_str != limit_ptr) {
      // If the first two characters in the current window are identical, return failure
      if (input_str[0] == input_str[1]) {
        return 0;
      }
      // If any two characters among the first three in the window are identical, stop searching
      if (input_str[1] == input_str[2] || input_str[0] == input_str[2]) {
        break;
      }
      // Move the window forward by one character
      input_str++;
    }

    // If the loop completed without breaking, return success
    if (input_str == limit_ptr) {
      return 1;
    }
  }

  // Return failure if string is too short or loop was broken
  return 0;
}
