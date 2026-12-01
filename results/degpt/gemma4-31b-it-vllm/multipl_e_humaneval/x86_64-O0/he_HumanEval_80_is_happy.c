undefined8 has_no_repeating_triplets(char *input_str)
{
  // Check if the input pointer is NULL
  if (input_str == (char *)0) {
    return 0;
  }

  // Ensure the string length is at least 3 characters
  size_t str_len = strlen(input_str);
  if (str_len < 3) {
    return 0;
  }

  // Iterate through the string to check for repeating characters in any 3-character window
  for (ulong i = 0; i <= str_len - 3; i++) {
    // Return 0 if any two characters within the current 3-character window are identical
    if (input_str[i] == input_str[i + 1] ||
        input_str[i] == input_str[i + 2] ||
        input_str[i + 1] == input_str[i + 2]) {
      return 0;
    }
  }

  // Return 1 if no repeating characters were found in any 3-character window
  return 1;
}
