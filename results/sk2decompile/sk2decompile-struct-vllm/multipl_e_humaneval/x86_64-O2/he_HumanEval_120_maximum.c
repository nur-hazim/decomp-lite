unsigned long *_get_top_scores(unsigned long *scores, unsigned long n,
                               unsigned long top) {
  unsigned long i, j, min;
  unsigned long *sorted;
  unsigned long *top_scores;
  unsigned long tmp;
  if (top < 1) return NULL;
  sorted = (unsigned long *)malloc(n * sizeof(unsigned long));
  if (sorted == NULL) return NULL;
  memcpy(sorted, scores, n * sizeof(unsigned long));
  for (i = 0; i < n; i++) {
    min = i;
    for (j = i + 1; j < n; j++) {
      if (sorted[j] < sorted[min]) min = j;
    }
    tmp = sorted[i];
    sorted[i] = sorted[min];
    sorted[min] = tmp;
  }
  top_scores = (unsigned long *)malloc(top * sizeof(unsigned long));
  if (top_scores == NULL) {
    free(sorted);
    return NULL;
  }
  memcpy(top_scores, sorted + (n - top), top * sizeof(unsigned long));
  free(sorted);
  top_scores[1] = top;
  return top_scores;
}
