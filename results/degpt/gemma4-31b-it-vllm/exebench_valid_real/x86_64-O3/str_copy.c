int strcpy_custom(char *dest, char *src)
{
  int length = 0;

  // Copy characters from param_2 to param_1 until the null terminator is reached
  while (*src != '\0') {
    *dest++ = *src++;
    length++; // Keep track of the number of characters copied
  }
  
  // Null-terminate the destination string
  *dest = '\0';
  
  // Return the length of the copied string
  return length;
}
