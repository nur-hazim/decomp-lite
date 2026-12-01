int strlcpy(undefined1 *dest, long src, int size)
{
  int i;

  // Validate input parameters: check for null destination, null source, or invalid length
  if (dest == (undefined1 *)0x0 || src == 0 || size < 1) {
    // If destination is valid but other params are not, ensure the first byte is null-terminated
    if (dest != (undefined1 *)0x0) {
      dest[0] = 0;
    }
    return 0;
  }

  // Copy characters from source (param_2) to destination (param_1)
  // Stop if the maximum length (param_3 - 1) is reached or a null terminator is encountered
  for (i = 0; i < size - 1 && *(char *)(src + i) != '\0'; i++) {
    dest[i] = *(undefined1 *)(src + i);
  }
  
  // Ensure the destination string is null-terminated
  dest[i] = 0;

  // Return the number of characters copied
  return i;
}
