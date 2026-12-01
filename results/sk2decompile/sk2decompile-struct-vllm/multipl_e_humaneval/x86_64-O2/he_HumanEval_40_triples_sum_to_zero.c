bool FUN_00101160(long* a, unsigned long a_size) {
  unsigned long i, j, k;
  long* b;
  long temp;
  bool found;
  if (a_size < 3) return false;
  b = malloc(a_size * sizeof(long));
  if (b == NULL) return false;
  memcpy(b, a, a_size * sizeof(long));
  for (i = 0; i < a_size - 1; i++) {
    k = i;
    for (j = i + 1; j < a_size; j++) {
      if (b[j] < b[k]) k = j;
    }
    temp = b[i];
    b[i] = b[k];
    b[k] = temp;
  }
  for (i = 0; i < a_size - 2; i++) {
    found = false;
    for (j = i + 1; j < a_size - 1; j++) {
      for (k = j + 1; k < a_size; k++) {
        if (b[i] + b[j] + b[k] == 0) {
          found = true;
          break;
        }
      }
      if (found) break;
    }
    free(b);
    return found;
  }
  free(b);
  return false;
}
