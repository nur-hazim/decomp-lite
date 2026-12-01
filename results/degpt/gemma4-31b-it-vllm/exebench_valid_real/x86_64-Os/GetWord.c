void trim_and_copy_string(long dest, char *src, int max_len)
{
  long i;

  // Skip leading whitespace characters (ASCII <= 0x20)
  while ((unsigned char)*src - 1 < 0x20) {
    src++;
  }

  // Copy non-whitespace characters up to the specified length limit
  for (i = 0; i < max_len - 1 && (unsigned char)src[i] > 0x20; i++) {
    *(char *)(dest + i) = src[i];
  }
  
  // Null-terminate the destination string
  *(char *)(dest + i) = 0;
}
