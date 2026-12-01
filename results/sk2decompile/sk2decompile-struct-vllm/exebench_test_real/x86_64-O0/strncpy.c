void _strncpy(char *dest, char *src, int n) {
  char *src_ptr;
  char *dest_ptr;
  dest_ptr = dest;
  src_ptr = src;
  while (n > 0) {
    if (*src_ptr == '\0') {
      break;
    }
    *dest_ptr = *src_ptr;
    n--;
    dest_ptr++;
    src_ptr++;
  }
  *dest_ptr = '\0';
}
