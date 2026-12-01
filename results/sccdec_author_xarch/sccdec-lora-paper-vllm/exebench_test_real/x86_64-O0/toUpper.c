 void sub_10f9(char *s) {
  while (*s) {
    if (*s >= 'a' && *s <= 'z')
      *s -= 32;
    s++;
  }
}
