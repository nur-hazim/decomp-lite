char * strcpy_return_end(char *dest, char *src)
{
  // Copy characters from param_2 to param_1 until the null terminator is reached
  while (*dest++ = *src++)
    ;
  
  // Return the pointer to the null terminator of the destination string
  return --dest;
}
