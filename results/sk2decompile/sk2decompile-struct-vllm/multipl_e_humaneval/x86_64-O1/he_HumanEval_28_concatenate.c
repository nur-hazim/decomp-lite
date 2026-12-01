char *_glp_lib_str_join(char **array, size_t nmemb) {
  size_t len = 0;
  size_t i;
  size_t j;
  size_t k;
  char *str;
  char *p;
  for (i = 0; i < nmemb; i++) {
    if (array[i] != NULL) {
      len += strlen(array[i]);
    }
  }
  str = malloc(len + 1);
  if (str == NULL) {
    return NULL;
  }
  p = str;
  k = len + 1;
  for (i = 0; i < nmemb; i++) {
    if (array[i] != NULL) {
      j = strlen(array[i]);
      memcpy(p, array[i], j);
      k -= j;
      p += j;
    }
  }
  *p = '\0';
  return str;
}
