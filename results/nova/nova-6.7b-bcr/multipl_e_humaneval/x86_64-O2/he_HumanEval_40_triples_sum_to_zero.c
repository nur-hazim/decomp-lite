static int func0(const void *a, size_t nmemb) {
  if (nmemb <= 2)
    return 0;
  {
    size_t i, j;
    const int *ai = a;
    int *ai_sorted = a;
    for (i = 0; i < nmemb; i++) {
      int min = ai[i];
      size_t min_idx = i;
      for (j = i + 1; j < nmemb; j++) {
        if (ai[j] < min) {
          min = ai[j];
          min_idx = j;
        }
      }
      ai_sorted[min_idx] = ai[i];
      ai_sorted[i] = min;
    }
  }
  {
    size_t i, j;
    const int *ai = a;
    for (i = 0; i < nmemb - 2; i++) {
      if (ai[i] + ai[i + 1] + ai[i + 2] == 0)
        return 1;
      for (j = i + 1; j < nmemb - 1; j++) {
        if (ai[i] + ai[j] + ai[j + 1] == 0)
          return 1;
      }
    }
  }
  return 0;
}
