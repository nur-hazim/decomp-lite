void strlcpy_custom(char *dest, char *src, uint size)
{
  char *end = dest;
  // Check if the maximum length is greater than zero
  if (size > 0) {
    // Calculate the boundary address for the destination buffer
    end = dest + size;
    // Copy characters until the boundary is reached
    while (dest < end) {
      // Stop if the null terminator of the source string is encountered
      if (*src == '\0') break;
      // Copy character from source to destination and increment pointers
      *dest++ = *src++;
    }
  }
  // Ensure the destination string is null-terminated
  *end = '\0';
}
