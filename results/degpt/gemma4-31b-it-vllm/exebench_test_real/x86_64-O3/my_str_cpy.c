long strcpy_safe(long dest, long src)
{
  long offset = 0;

  // Check if both destination and source pointers are not null
  if (dest != 0 && src != 0) {
    do {
      // Copy character from source (param_2) to destination (param_1)
      *(char *)(dest + offset) = *(char *)(src + offset);
      // Continue until the null terminator of the source string is reached
    } while (*(char *)(src + offset++));
    
    // Return the pointer to the destination string
    return dest;
  }
  // Return 0 if either pointer was null
  return 0;
}
