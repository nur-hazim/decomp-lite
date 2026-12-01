bool extract_until_exclamation(char *dest, char *src)
{
  // Skip leading colon if present in the source string
  if (*src == ':') {
    src++;
  }

  // Handle cases where the string is empty or starts with a terminator
  if (*src == '!' || *src == '\0') {
    *dest = '\0';
    return '/' < *dest;
  }

  long index = 0;
  // Copy characters from source to destination until '!' or null terminator is reached
  while (src[index] != '!' && src[index] != '\0') {
    dest[index] = src[index];
    index++;
  }
  // Null-terminate the destination string
  dest[index] = '\0';

  // Return true if the first character of the result is lexicographically greater than '/'
  return '/' < *dest;
}
