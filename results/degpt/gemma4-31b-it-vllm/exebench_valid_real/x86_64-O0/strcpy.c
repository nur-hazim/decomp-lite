void strcpy(long dest, long src)
{
  undefined4 index;
  // Iterate through the source string (param_2) until the null terminator is reached
  for (index = 0; *(char *)(src + (ulong)index) != '\0'; index++) {
    // Copy each character from the source (param_2) to the destination (param_1)
    *(undefined1 *)(dest + (ulong)index) = *(undefined1 *)(src + (ulong)index);
  }
  // Append the null terminator to the destination string to ensure it is properly terminated
  *(undefined1 *)(dest + (ulong)index) = 0;
}
