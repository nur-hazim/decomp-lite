char * strcpy_custom(char *dest, char *src)
{
  // Check if both destination and source pointers are not null
  if (dest != (char *)0x0 && src != (char *)0x0)
  {
    // Copy characters from param_2 to param_1 until the null terminator is reached
    while ((*dest = *src) != '\0')
    {
      dest++; // Advance destination pointer
      src++; // Advance source pointer
    }
  }
  // Return the pointer to the end of the destination string
  return dest;
}
