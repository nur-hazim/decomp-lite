bool extract_token(char *dest, char *src)
{
  int index = 0;

  // Skip leading colon in the source string if present
  if (*src == ':') {
    src++;
  }

  // Copy characters from param_2 to param_1 until '!' or null terminator is reached
  while (*src != '!' && *src != '\0') {
    dest[index++] = *src++;
  }

  // Null-terminate the destination string
  dest[index] = '\0';

  // Return true if the first character of the result is alphabetically greater than '/'
  return '/' < *dest;
}
