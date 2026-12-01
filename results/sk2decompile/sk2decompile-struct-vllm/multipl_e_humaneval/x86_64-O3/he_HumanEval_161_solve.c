unsigned char *_glp_lib_revstr(unsigned char *str) {
  unsigned char *rev, *ptr;
  unsigned char i;
  unsigned long len;
  if (str == NULL) return NULL;
  len = strlen((char *)str);
  if (len == 0) {
    rev = (unsigned char *)malloc(1);
    if (rev == NULL) return NULL;
  } else {
    rev = str;
    while (rev[0] >= 'a' && rev[0] <= 'z') rev++;
    rev = (unsigned char *)malloc(len + 1);
    if (rev == NULL) return NULL;
    ptr = str + len - 1;
    i = 0;
    while (ptr >= str) {
      rev[i] = *ptr;
      ptr--;
      i++;
    }
  }
  rev[len] = 0;
  return rev;
}
