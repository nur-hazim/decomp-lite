static struct index_item *func0 (struct index_item *A, unsigned N, unsigned long long item_id, int *n) {
  unsigned l = 0, r = N;
  while (l!= r) {
    unsigned m = (l + r) >> 1;
    if (A[m].item_id == item_id) {
      l = m + 1;
    } else if (A[m].item_id < item_id) {
      l = m + 1;
    } else {
      r = m;
    }
  }
  struct index_item *B = (struct index_item *) malloc (sizeof (struct index_item) * l);
  if (l) {
    memcpy (B, A, sizeof (struct index_item) * l);
  }
  unsigned i, j;
  for (i = j = 0; i < N; i++) {
    if (A[i].item_id == item_id) {
      B[j].date = A[i].date;
      B[j].item_id = A[i].item_id;
      j++;
    }
  }
  *n = j;
  return B;
}
