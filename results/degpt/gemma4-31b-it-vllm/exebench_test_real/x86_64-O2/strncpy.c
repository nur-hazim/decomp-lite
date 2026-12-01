void strncpy_custom(char *dest, char *src, uint max_len)
{
  uint count = 0;

  // Copy characters from param_2 to param_1 until param_3 limit is reached or null terminator is found
  while (count < max_len && *src != '\0') {
    *dest++ = *src++;
    count++;
  }
  
  // Null-terminate the destination string
  *dest = '\0';
}
