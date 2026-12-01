 char *sub_1159(char **argv, size_t argc) {
  size_t i, len = 0;
  char *res;
  for (i = 0; i != argc; i++)
    if (argv[i])
      len += strlen(argv[i]);
  if (!(res = malloc(len)))
    return NULL;
  char *p = res;
  for (i = 0; i != argc; i++)
    if (argv[i]) {
      size_t l = strlen(argv[i]);
      size_t n = (len < l) ? len : l;
      __memcpy_chk(p, argv[i], l, len);
      p += n;
      len -= n;
      if (n < l - n)
        n = l - n;
      len += n;
    }
  *p = '\0';
  return res;
}
