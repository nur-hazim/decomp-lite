char *_glp_lib_str_join(char **array, unsigned long n) {
  unsigned long len = 0;
  unsigned long i;
  char *str;
  char *ptr;
  unsigned long j;
  for (i = 0; i < n; i++) {
    if (array[i] != NULL) {
      len += strlen(array[i]);
    }
  }
  str = malloc(len + 1);
  if (str == NULL) {
    return NULL;
  }
  ptr = str;
  for (j = 0; j < n; j++) {
    if (array[j] != NULL) {
      unsigned long k = strlen(array[j]);
      memcpy(ptr, array[j], k);
      ptr += k;
    }
  }
  *ptr = '\0';
  return str;
}
