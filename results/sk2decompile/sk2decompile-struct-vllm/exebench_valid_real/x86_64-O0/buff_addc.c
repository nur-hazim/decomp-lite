unsigned char *_mxml_add_comment(unsigned char *ptr, unsigned char *end,
                                 unsigned char comment) {
  int len = end - ptr;
  if (len >= 1) {
    if (len == 1) {
      ptr[0] = 0;
      ptr++;
    } else {
      ptr[0] = comment;
      ptr[1] = 0;
      ptr++;
    }
  }
  return ptr;
}
