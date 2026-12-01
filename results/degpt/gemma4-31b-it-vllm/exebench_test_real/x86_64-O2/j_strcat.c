void strcpy(char *dest, char *src)
{
  // Check if the source string is NULL
  if (src == (char *)0x0) {
    return;
  }
  // Copy characters from source (param_2) to destination (param_1) until null terminator is reached
  while (*src) {
    *dest++ = *src++;
  }
  // Append null terminator to the end of the destination string
  *dest = '\0';
}
