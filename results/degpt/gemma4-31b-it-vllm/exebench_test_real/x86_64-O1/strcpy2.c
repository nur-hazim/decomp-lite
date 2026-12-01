long strcpy(long dest, long src)
{
  long index = 0;

  // Check if both destination (param_1) and source (param_2) pointers are not null
  if (dest != 0 && src != 0) {
    do {
      // Copy character from source to destination
      *(char *)(dest + index) = *(char *)(src + index);
      // Continue until the null terminator '\0' is encountered in the source string
    } while (*(char *)(src + index++) != '\0');
    
    // Return the pointer to the destination string
    return dest;
  }
  // Return 0 if either pointer was null
  return 0;
}
