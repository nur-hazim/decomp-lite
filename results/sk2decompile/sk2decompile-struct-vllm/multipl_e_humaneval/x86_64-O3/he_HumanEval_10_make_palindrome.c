char *FUN_00101160(char *a1) {
  int i, j, k, l;
  char *result;
  if (a1 == NULL) return NULL;
  i = strlen(a1);
  k = 0;
  for (j = 0; j < i - 1; j++) {
    for (l = j; l < i - 1 - j; l++) {
      if (a1[l] != a1[i - 1 - j]) {
        k = j + 1;
        break;
      }
    }
    if (l >= i - 1 - j) break;
  }
  result = malloc(i + k + 1);
  if (result == NULL) return NULL;
  __builtin_memcpy(result, a1, i + 1);
  for (j = 0; j < k; j++) {
    result[i + j] = a1[k - 1 - j];
  }
  result[i + k] = '\0';
  return result;
}
