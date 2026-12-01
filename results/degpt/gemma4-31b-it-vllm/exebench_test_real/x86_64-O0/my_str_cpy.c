char * strcpy_return_end(char *dest, char *src)
{
  // Check if either input pointer is NULL to prevent segmentation faults
  if (dest == (char *)0x0 || src == (char *)0x0)
  {
    return (char *)0x0;
  }

  // Copy characters from param_2 to param_1 until the null terminator is reached
  do {
    *dest = *src;
    if (*dest == '\0') break; // Stop copying once the end of the string is reached
    dest++;
    src++;
  } while (1);

  // Return a pointer to the null terminator of the destination string
  return dest; 
}
