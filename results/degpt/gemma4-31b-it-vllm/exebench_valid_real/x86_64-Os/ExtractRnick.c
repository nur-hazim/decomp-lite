bool extract_token(char *dest, char *src)
{
  long index = 0;

  // Skip leading colon in the source string if present
  if (*src == ':') {
    src++;
  }

  // Copy characters from param_2 to param_1 until '!' or null terminator is reached
  while (src[index] != '!' && src[index] != '\0') {
    dest[index] = src[index];
    index++;
  }

  // Null-terminate the destination string
  dest[index] = '\0';

  // Return true if the first character of the result is alphabetically greater than '/'
  return '/' < *dest;
}
