unsigned char *FUN_001011a0(unsigned char **param1, unsigned long param2) {
  unsigned char *result = NULL;
  int max_len = -1;
  unsigned char *max_str = NULL;
  unsigned char used[256];
  unsigned int i;
  unsigned int j;
  unsigned int len;
  unsigned char *ptr;
  for (i = 0; i < param2; i++) {
    if (param1[i] == NULL) continue;
    for (j = 0; j < 256; j++) used[j] = 0;
    len = 0;
    ptr = param1[i];
    while (*ptr) {
      if (used[*ptr] == 0) {
        used[*ptr] = 1;
        len++;
      }
      ptr++;
    }
    if (max_str == NULL || len > max_len) {
      max_str = param1[i];
      max_len = len;
    } else if (len == max_len) {
      if (strcmp(param1[i], max_str) < 0) max_str = param1[i];
    }
  }
  if (max_str != NULL) {
    unsigned long size = strlen(max_str) + 1;
    result = malloc(size);
    if (result != NULL) memcpy(result, max_str, size);
  }
  return result;
}
