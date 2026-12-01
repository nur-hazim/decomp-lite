void strcpy(char *dest, char *src)
{
  // Copy characters from param_2 to param_1 until the null terminator is reached
  while (*src != '\0') {
    *dest++ = *src++;
  }
  // Append the null terminator to the end of the destination string
  *dest = '\0';
}
