char *_strncpy(char *dest, char *src, int n) {
  char *src_ptr = src;
  char *dest_ptr = dest;
  while (n != 0 && src_ptr != NULL && dest_ptr != NULL) {
    if (*src_ptr == '\0' || *src_ptr == ',' || *src_ptr == '*') {
      break;
    }
    *dest_ptr = *src_ptr;
    n--;
    src_ptr++;
    dest_ptr++;
  }
  *dest_ptr = '\0';
  return dest_ptr;
}
