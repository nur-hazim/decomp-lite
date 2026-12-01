void _str_replace_tab_newline(char *dest, char *src) {
  int i = 0;
  int j = 0;
  unsigned short tab = 0x0909;
  unsigned short newline = 0x0a0a;
  while (src[i]) {
    if (src[i] == '\t') {
      *((unsigned short *)(dest + j)) = tab;
      j += 2;
    } else if (src[i] == '\n') {
      *((unsigned short *)(dest + j)) = newline;
      j += 2;
    } else {
      dest[j] = src[i];
      j++;
    }
    i++;
  }
  dest[j] = 0;
}
