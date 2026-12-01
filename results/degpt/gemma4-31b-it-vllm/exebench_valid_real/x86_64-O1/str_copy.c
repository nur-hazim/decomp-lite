int strcpy_with_length(char *dest, char *src)
{
  int total_bytes = 0; // Accumulator for the total number of bytes copied
  while (1) {
    // Copy data in 4-byte chunks for optimization
    for (int i = 0; i < 4; i++) {
      dest[i] = src[i];
      // Check if the null terminator is reached
      if (src[i] == '\0') {
        return total_bytes + i; // Return total length of the string copied
      }
    }
    // Advance pointers and counter by 4 bytes
    dest += 4;
    src += 4;
    total_bytes += 4;
  }
}
