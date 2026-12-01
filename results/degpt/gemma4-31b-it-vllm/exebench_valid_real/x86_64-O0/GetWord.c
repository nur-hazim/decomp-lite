void extract_token(char *dest, char *src, int max_len)
{
  int count = 0;

  // Skip leading printable characters and non-null bytes
  while (*src >= ' ' && *src != '\0') {
    src++;
  }

  // Copy characters until a space/control character is hit or the buffer limit is reached
  while ((*src > ' ' || *src < '\0') && (count < max_len - 1)) {
    *dest++ = *src++;
    count++;
  }
  
  // Null-terminate the destination string
  *dest = '\0';
}
