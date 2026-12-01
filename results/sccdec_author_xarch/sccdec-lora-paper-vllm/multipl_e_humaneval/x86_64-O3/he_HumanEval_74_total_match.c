 char **sub_1120(char **a1, size_t a1_len, char **a2, size_t a2_len) {
  size_t a1_size = 0;
  size_t a2_size = 0;
  size_t i;
  for (i = 0; i < a1_len; i++) {
    if (a1[i] != NULL) {
      a1_size += strlen(a1[i]);
    }
  }
  for (i = 0; i < a2_len; i++) {
    if (a2[i] != NULL) {
      a2_size += strlen(a2[i]);
    }
  }
  if (a1_size < a2_size) {
    return a1;
  } else {
    return a2;
  }
}
