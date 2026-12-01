void strcpy(long dest, long src)
{
  ulong index = 0;
  // Iterate through the source string (param_2) until the null terminator is reached
  while (*(char *)(src + index) != '\0') {
    // Copy the current character from source (param_2) to destination (param_1)
    *(char *)(dest + index) = *(char *)(src + index);
    index++;
  }
  // Append the null terminator to the destination string to ensure it is properly terminated
  *(char *)(dest + index) = '\0';
}
