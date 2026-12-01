void strncpy_custom(char *dest, char *src, uint max_len)
{
  uint count = 0;

  // Copy characters from param_2 to param_1 until the limit param_3 is reached or the source string ends
  while (count < max_len && *src != '\0') {
    *dest++ = *src++; // Copy current character and increment both pointers
    count++; // Increment counter
  }
  
  // Null-terminate the destination string
  *dest = '\0';
}
