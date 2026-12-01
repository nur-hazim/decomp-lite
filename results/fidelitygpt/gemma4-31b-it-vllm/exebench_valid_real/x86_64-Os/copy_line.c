char *copy_until_delimiter(char *dest, const char *src, int length)
{
  int i;
  char *current_src;

  for (i = 0; i < length - 1; i++) {
    char c = src[i];
    if ((c < 0xe) && !((0xffffffffffffdbfeULL >> (c & 0x3f)) & 1)) {
      break;
    }
    dest[i] = c;
  }
  
  current_src = src + i;
  dest[i] = '\0';

  if (*current_src == '\r') {
    current_src++;
  }
  if (*current_src == '\n') {
    current_src++;
  }
  
  return current_src;
} //fixed
