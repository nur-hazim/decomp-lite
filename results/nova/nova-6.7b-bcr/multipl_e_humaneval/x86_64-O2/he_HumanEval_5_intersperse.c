static size_t func0(const char *const *names, size_t nmemb) {
  size_t i, j;
  for (i = 0; i < nmemb; i++) {
    for (j = 0; j < i; j++) {
      if (strcmp(names[i], names[j]) == 0) {
        break;
      }
    }
    if (j < i) {
      break;
    }
  }
  return i;
}
