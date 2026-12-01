bool extract_string_until_exclamation(char *dest, char *src)
{
  // Check if the source string starts with a colon to determine the starting offset
  int start_offset = (*src == ':');
  int index = 0;

  // Copy characters from param_2 to param_1 until a '!' or null terminator is encountered
  while (src[start_offset + index] != '!' && src[start_offset + index] != '\0') {
    dest[index++] = src[start_offset + index];
  }
  // Null-terminate the destination string
  dest[index] = '\0';

  // Return true if the first character of the result is alphabetically greater than '/'
  return '/' < *dest;
}
