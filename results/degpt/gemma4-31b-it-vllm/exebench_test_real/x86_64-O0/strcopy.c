void strcpy(long dest, long src)
{
  undefined4 index;

  // Iterate through the source string (param_2) until the null terminator is reached
  for (index = 0; *(char *)(src + index) != '\0'; index++) {
    // Copy each character from the source string to the destination buffer (param_1)
    *(char *)(dest + index) = *(char *)(src + index);
  }
  // Append the null terminator to the destination string to ensure it is properly terminated
  *(char *)(dest + index) = 0;
}
