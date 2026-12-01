void _escape_string(char *dest, const char *src) {
  int dest_index = 0;
  int src_index;
  for (src_index = 0;; src_index++) {
    char c = src[src_index];
    if (c == '\0') {
      dest[dest_index] = '\0';
      return;
    }
    if (c == '\t') {
      dest[dest_index++] = '\\';
      dest[dest_index++] = 't';
    } else if (c == '\n') {
      dest[dest_index++] = '\\';
      dest[dest_index++] = 'n';
    } else {
      dest[dest_index++] = c;
    }
  }
}
