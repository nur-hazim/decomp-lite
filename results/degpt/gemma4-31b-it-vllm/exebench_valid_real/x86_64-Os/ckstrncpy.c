int strlcpy(undefined1 *dest, long src, int size)
{
  long count = 0;

  // Check if destination buffer is NULL
  if (dest == (undefined1 *)0x0) {
    return 0;
  }

  // Check if max length is invalid or source pointer is NULL
  if ((size < 1) || (src == 0)) {
    *dest = 0; // Null-terminate destination
    return 0;
  }

  // Copy characters from source to destination until max length is reached or null terminator is found
  while (count < size && *(char *)(src + count) != '\0') {
    dest[count] = *(char *)(src + count);
    count++;
  }

  // Ensure the destination string is null-terminated
  dest[count] = 0;
  
  // Return the number of characters copied
  return (int)count;
}
