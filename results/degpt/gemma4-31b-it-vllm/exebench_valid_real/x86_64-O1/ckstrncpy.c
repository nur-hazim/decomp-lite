ulong strlcpy(undefined1 *dest, char *src, uint size)
{
  ulong i = 0;

  // Check if destination buffer is null
  if (dest == (undefined1 *)0x0) {
    return 0;
  }

  // Validate maximum length and source buffer
  if ((int)size < 1 || src == (char *)0x0) {
    dest[0] = 0; // Ensure destination is null-terminated
    return 0;
  }

  // Copy characters from source to destination until max length or null terminator is reached
  while (i < (ulong)size && src[i] != '\0') {
    dest[i] = src[i];
    i++;
  }

  // Null-terminate the destination string if space permits
  if (i < (ulong)size) {
    dest[i] = 0;
  }

  // Return the number of bytes copied (truncated to 32-bit)
  return i & 0xffffffff;
}
