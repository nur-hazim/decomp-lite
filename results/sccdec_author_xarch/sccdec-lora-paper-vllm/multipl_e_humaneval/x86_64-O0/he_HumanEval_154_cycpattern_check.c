 int sub_1179(char *a1, char *a2) {
  size_t a1_len;
  size_t a2_len;
  size_t i;
  size_t j;
  char *buf;

  if (a2 == NULL || a1 == NULL) {
    return 0;
  }
  a1_len = strlen(a1);
  a2_len = strlen(a2);
  if (a2_len == 0) {
    return 1;
  }
  if (a1_len < a2_len) {
    return 0;
  }
  buf = (char *)malloc(a2_len + 1);
  if (buf == NULL) {
    return 0;
  }
  for (i = 0; i < a2_len; i++) {
    for (j = 0; j < a2_len; j++) {
      buf[j] = a2[(i + j) % a2_len];
    }
    buf[a2_len] = '\0';
    if (strstr(a1, buf) != NULL) {
      free(buf);
      return 1;
    }
  }
  free(buf);
  return 0;
}
