void copy_string_strip_cr(char *dest, const char *src)
{
  int dest_idx = 0;
  int src_idx = 0;

  while (true) {
    while (src[src_idx] == '\r') {
      src_idx++;
    }
    dest[dest_idx] = src[src_idx];
    if (src[src_idx] == '\0') {
      break;
    }
    dest_idx++;
    src_idx++;
  }
} //fixed
