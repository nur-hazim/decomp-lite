void strncpy_custom(long dest, long src, int max_len)
{
  long index;

  // Copy characters from source (param_2) to destination (param_1)
  // until the maximum length (param_3) is reached or a null terminator is found
  for (index = 0; index < max_len && *(char *)(src + index) != '\0'; index++)
  {
    *(char *)(dest + index) = *(char *)(src + index);
  }
  
  // Ensure the destination string is null-terminated
  *(char *)(dest + index) = 0;
}
