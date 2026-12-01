void _replace_char(unsigned char* str, int len, unsigned char old,
                   unsigned char new) {
  int i;
  for (i = 0; i < len; i++) {
    if (str[i] == old) {
      str[i] = new;
    }
  }
}
