int FUN_00101180(char *src, char *substr) {
  char *buffer;
  char *result;
  unsigned long substr_len;
  unsigned long i;
  unsigned long j;
  if (substr == NULL) return 0;
  if (src == NULL) return 0;
  substr_len = strlen(substr);
  if (substr_len == 0) return 1;
  if (strlen(src) < substr_len) return 0;
  buffer = malloc(substr_len + 1);
  if (buffer == NULL) return 0;
  for (i = 0;; i++) {
    for (j = 0; j < substr_len; j++) {
      buffer[j] = substr[j % substr_len];
    }
    buffer[substr_len] = '\0';
    result = strstr(src, buffer);
    if (result != NULL) {
      free(buffer);
      return 1;
    }
    if (i == substr_len - 1) {
      free(buffer);
      return 0;
    }
  }
}
