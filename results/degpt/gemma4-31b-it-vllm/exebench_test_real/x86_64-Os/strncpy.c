void strncpy_custom(long dest, long src, int max_len)
{
  long index;

  // Copy characters from source (param_2) to destination (param_1)
  // until the maximum length (param_3) is reached or a null terminator is encountered
  for (index = 0; index < max_len && *(char *)(src + index) != '\0'; index++) {
    *(char *)(dest + index) = *(char *)(src + index);
  }
  
  // Null-terminate the destination string
  *(char *)(dest + index) = 0;
}
