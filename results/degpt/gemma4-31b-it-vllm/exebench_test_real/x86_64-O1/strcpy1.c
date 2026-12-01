void strcpy_custom(long dest, char *src)
{
  long index = 0; // Initialize index counter

  // Iterate through the source string until the null terminator is reached
  while (src[index] != '\0') {
    // Copy current character from source (param_2) to destination (param_1)
    *(char *)(dest + index) = src[index];
    index++; // Increment index
  }

  // Append null terminator to the destination string to ensure it is properly terminated
  *(char *)(dest + index) = 0;
}
