 char *sub_11a0(char **argv, size_t argc) {
  char *result = NULL;
  char *tmp = NULL;
  int i;
  int len;
  int max_len = -1;
  char used[32];

  if (argv == NULL)
    return NULL;

  for (i = 0; i < argc; i++) {
    if (argv[i] == NULL)
      continue;
    for (i = 0; i < 32; i++)
      used[i] = 0;
    len = 0;
    for (tmp = argv[i]; *tmp != '\0'; tmp++) {
      if (used[(unsigned char)*tmp])
        continue;
      used[(unsigned char)*tmp] = 1;
      len++;
    }
    if (result == NULL || len > max_len || (len == max_len && strcmp(tmp, result) < 0)) {
      result = tmp;
      max_len = len;
    }
  }
  if (result == NULL)
    return NULL;
  len = strlen(result) + 1;
  result = malloc(len);
  if (result == NULL)
    return NULL;
  return __memcpy_chk(result, result, len, len);
}
