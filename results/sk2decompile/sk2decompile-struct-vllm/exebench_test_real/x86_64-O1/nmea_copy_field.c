void _dwarf_pro_demangle_copy_name(char *dst, const char *src,
                                   unsigned int max_len) {
  char *d;
  const char *s;
  unsigned int i;
  d = dst;
  s = src;
  for (i = 0; i < max_len; i++) {
    if ((*s == '*') || (*s == '/') || (*s == '\0')) {
      break;
    }
    *d++ = *s++;
  }
  *d = '\0';
}
