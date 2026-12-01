ulong strncpy_custom(undefined1 *dest, char *src, uint max_len)
{
  ulong char_count = 0;

  // Validate input: check if length is less than 1 or source string is NULL
  if (max_len < 1 || src == (char *)0x0) {
    // If destination is valid, ensure it is null-terminated
    if (dest != (undefined1 *)0x0) {
      *dest = 0;
    }
    return 0;
  }

  // Return 0 if destination buffer is NULL
  if (dest == (undefined1 *)0x0) {
    return 0;
  }

  // Copy characters from source to destination until max length is reached or null terminator is found
  while (char_count < (ulong)max_len && src[char_count] != '\0') {
    dest[char_count] = src[char_count];
    char_count++;
  }

  // Null-terminate the destination string
  dest[char_count] = 0;
  
  // Return the number of characters copied
  return char_count;
}
