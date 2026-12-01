char * strcpy_custom(char *dest, char *src)
{
  // Check if the source string pointer is not null
  if (src != (char *)0x0) {
    // Copy characters from source (param_2) to destination (param_1) until null terminator is reached
    while (*src != '\0') {
      *dest++ = *src++;
    }
    // Append null terminator to the end of the destination string
    *dest = '\0';
  }
  // Return the pointer to the end of the destination string
  return dest;
}
