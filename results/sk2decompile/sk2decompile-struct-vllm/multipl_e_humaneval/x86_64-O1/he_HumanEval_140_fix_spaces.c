char *_glp_lib_str_encode(const char *str) {
  char *temp;
  unsigned len, j, i, k;
  if (str == NULL) return NULL;
  len = strlen(str);
  temp = malloc(len + 1);
  if (temp == NULL) return NULL;
  j = 0;
  i = 0;
  while (i < len) {
    if (str[i] != ' ') {
      temp[j++] = str[i++];
    } else {
      k = 0;
      while (i < len && str[i] == ' ') {
        k++;
        i++;
      }
      if (k > 2) {
        temp[j++] = '-';
      } else if (k > 0) {
        for (k = 0; k < k; k++) temp[j++] = '_';
      }
    }
  }
  temp[j] = '\0';
  return temp;
}
