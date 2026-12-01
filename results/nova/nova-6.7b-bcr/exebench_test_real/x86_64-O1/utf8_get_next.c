static size_t func0(const char *p, int *b)
{
  unsigned char c = (unsigned char)*p++;
  if (c < 0x80) {
    if (b) *b = c;
    return 1;
  }
  if (c < 0xC2) {
    if (b) *b = -(int)c;
    return 1;
  }
  if (c < 0xE0) {
    if (c == 0xC0 || c > 0xDF || *p <0x80 || *p > 0xBF) {
      if (b) *b = -(int)c;
      return 1;
    }
    if (b) *b = ((c & 0x1F) << 6) | (*p & 0x3F);
    return 2;
  }
  if (c < 0xF0) {
    if (c == 0xE0 || c > 0xEF || *p <0x80 || *p > 0xBF || *(p+1) <0x80 || *(p+1) > 0xBF) {
      if (b) *b = -(int)c;
      return 1;
    }
    if (b) *b = ((c & 0x0F) << 12) | ((*p & 0x3F) << 6) | (*(p+1) & 0x3F);
    return 3;
  }
  if (c < 0xF5) {
    if (c == 0xF0 || c > 0xF4 || *p <0x80 || *p > 0xBF || *(p+1) <0x80 || *(p+1) > 0xBF || *(p+2) <0x80 || *(p+2) > 0xBF) {
      if (b) *b = -(int)c;
      return 1;
    }
    if (b) *b = ((c & 0x07) << 18) | ((*p & 0x3F) << 12) | ((*(p+1) & 0x3F) << 6) | (*(p+2) & 0x3F);
    return 4;
  }
  if (b) *b = -(int)c;
  return 1;
}
