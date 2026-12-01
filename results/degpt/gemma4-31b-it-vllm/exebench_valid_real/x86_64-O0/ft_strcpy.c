long strcpy(long dest, long src)
{
  long index = 0;
  // Iterate through the source string (param_2) until the null terminator is reached
  while (*(char *)(src + index) != '\0') {
    // Copy the current character from source (param_2) to destination (param_1)
    *(char *)(dest + index) = *(char *)(src + index);
    index++;
  }
  // Append the null terminator to the end of the destination string
  *(char *)(dest + index) = 0;
  
  // Return the pointer to the destination string
  return dest;
}
