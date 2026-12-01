 void sub_10f9(char *s) {
  char *p = "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/";
  char *q = "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789-_";
  char *r;
  while (*s) {
    for (r = p; *r && *r != *s; r++)
      ;
    *s = *r ? *q++ : 'M';
    s++;
  }
}
