long strcpy(long dest, long src)
{
  long index = 0;

  // Check if both destination (param_1) and source (param_2) pointers are not null
  if (dest != 0 && src != 0) {
    do {
      // Copy character from source to destination
      *(char *)(dest + index) = *(char *)(src + index);
      // Increment index and continue until the null terminator of the source string is reached
    } while (*(char *)(src + index++));
    
    // Return the pointer to the destination string
    return dest;
  }
  // Return 0 if either pointer was null
  return 0;
}
