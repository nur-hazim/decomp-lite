unsigned char *_http_parse_line(unsigned char *dst, unsigned char *src,
                                int max_len) {
  int i;
  for (i = 0; i < max_len - 1; i++) {
    unsigned char c = src[i];
    if (c == '\r' || c == '\n' || c == '\0') {
      break;
    }
    dst[i] = c;
  }
  dst[i] = '\0';
  src += i;
  if (*src == '\r') {
    src++;
  }
  if (*src == '\n') {
    src++;
  }
  return src;
}
