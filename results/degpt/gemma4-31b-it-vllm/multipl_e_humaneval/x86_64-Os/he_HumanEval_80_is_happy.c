ulong check_duplicate_patterns(char *input_str)
{
  size_t str_len;
  ulong index;

  // Check if the input string pointer is NULL
  if (input_str == (char *)0x0) {
    return 0;
  }

  str_len = strlen(input_str);
  index = 0;

  // Only process strings with a length greater than 2
  if (2 < str_len) {
    do {
      // Boundary check to prevent buffer overflow/out-of-bounds access
      if (str_len - 3 < index) {
        // Return a modified value based on the current index
        return (index = CONCAT71((int7)(index >> 8), 1)) & 0xffffffff;
      }
      
      // Check for three consecutive characters where at least two are identical
      // (Checks: char[i]==char[i+1] OR char[i+1]==char[i+2] OR char[i]==char[i+2])
      if ((* (input_str + index) == input_str[index + 1]) || 
          (input_str[index + 1] == input_str[index + 2]) || 
          (index = index + 1, *(input_str + (index - 1)) == input_str[index + 1])) {
        // Reset counter if a duplicate pattern is found
        index = 0;
      }
    } while (1);
  }

  // Return the final index masked to 32 bits
  return index & 0xffffffff;
}
