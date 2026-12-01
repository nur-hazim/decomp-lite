void strcpy(long dest, long src)
{
  long offset = 0;
  // Check if both destination and source pointers are not null
  if (dest != 0 && src != 0) {
    do {
      // Copy character from source (param_2) to destination (param_1)
      *(char *)(dest + offset) = *(char *)(src + offset);
      // Continue until the null terminator '\0' is encountered in the source string
    } while (*(char *)(src + offset++) != '\0');
  }
}
