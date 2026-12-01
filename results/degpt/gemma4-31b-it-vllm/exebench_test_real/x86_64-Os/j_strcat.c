void strcpy(long dest, long src)
{
  long index = 0;

  // Check if the source pointer (param_2) is not null
  if (src != 0) {
    // Iterate through the source string until the null terminator is reached
    while (*(char *)(src + index) != '\0') {
      // Copy the current character from source (param_2) to destination (param_1)
      *(char *)(dest + index) = *(char *)(src + index);
      index++;
    }
    // Append the null terminator to the destination string
    *(char *)(dest + index) = 0;
  }
}
