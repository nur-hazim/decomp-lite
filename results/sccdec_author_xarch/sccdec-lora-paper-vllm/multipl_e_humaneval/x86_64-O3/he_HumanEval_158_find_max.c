 char *sub_11a0(char **argv, size_t argc) {
  char *result = NULL;
  int result_len = 0;
  char *tmp;
  int tmp_len;
  char used[32];
  int i;
  int j;
  if (argv == NULL)
    return NULL;
  for (i = 0; i < argc; i++) {
    if (argv[i] == NULL)
      continue;
    for (j = 0; j < 32; j++)
      used[j] = 0;
    tmp = argv[i];
    tmp_len = 0;
    while (*tmp) {
      if (used[*tmp]) {
        tmp++;
        continue;
      }
      used[*tmp] = 1;
      tmp++;
      tmp_len++;
    }
    if (result == NULL || tmp_len > result_len) {
      result = argv[i];
      result_len = tmp_len;
    } else if (tmp_len == result_len) {
      if (strcmp(argv[i], result) < 0)
        result = argv[i];
    }
  }
  if (result == NULL)
    return NULL;
  tmp = malloc(strlen(result) + 1);
  if (tmp == NULL)
    return NULL;
  return __memcpy_chk(tmp, result, strlen(result) + 1, strlen(result) + 1);
}
