int strcpy_unrolled(char *dest, char *src)
{
  int index = 0;
  while (1) {
    // Copy first byte and check for null terminator
    dest[index] = src[index];
    if (dest[index] == '\0') return index;

    // Copy second byte and check for null terminator
    dest[index + 1] = src[index + 1];
    if (dest[index + 1] == '\0') return index + 1;

    // Copy third byte and check for null terminator
    dest[index + 2] = src[index + 2];
    if (dest[index + 2] == '\0') return index + 2;

    // Copy fourth byte and check for null terminator
    dest[index + 3] = src[index + 3];
    if (dest[index + 3] == '\0') return index + 3;

    // Advance index by 4 bytes (loop unrolling for performance)
    index += 4;
  }
}
