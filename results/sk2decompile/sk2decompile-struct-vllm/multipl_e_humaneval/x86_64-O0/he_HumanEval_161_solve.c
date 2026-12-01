char *_glp_lib_revstr(const char *str) {
  char *rev;
  unsigned long len;
  unsigned long i;
  int flag;
  char ch;
  if (str == NULL) return NULL;
  len = strlen(str);
  flag = 0;
  for (i = 0; i < len; i++) {
    ch = str[i];
    if ((ch >= '`' && ch <= 'z') || (ch >= '@' && ch <= '[')) {
      flag = 1;
      break;
    }
  }
  rev = malloc(len + 1);
  if (rev == NULL) return NULL;
  if (flag) {
    for (i = 0; i < len; i++) {
      ch = str[i];
      if (ch >= 'a' && ch <= 'z')
        rev[i] = ch - 0x20;
      else if (ch >= 'A' && ch <= 'Z')
        rev[i] = ch + 0x20;
      else
        rev[i] = ch;
    }
  } else {
    for (i = 0; i < len; i++) rev[i] = str[len - i - 1];
  }
  rev[len] = '\0';
  return rev;
}
