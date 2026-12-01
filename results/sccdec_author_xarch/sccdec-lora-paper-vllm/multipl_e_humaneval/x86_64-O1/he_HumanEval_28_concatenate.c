 char *sub_1159(char **argv, size_t argc) {
  size_t i, len = 0;
  char *p, *q;
  for (i = 0; i < argc; i++)
    if (argv[i])
      len += strlen(argv[i]);
  if (!(p = malloc(len + 1)))
    return NULL;
  q = p;
  for (i = 0; i < argc; i++)
    if (argv[i]) {
      size_t l = strlen(argv[i]);
      __memcpy_chk(q, argv[i], l, len);
      q += l;
      len -= q - (p + ((len) > (q - p) ? (len) : (q - p)));
    }
  *q = '\0';
  return p;
}
