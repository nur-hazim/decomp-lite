static struct tl_token *func0 (struct tl_token *T, unsigned long n) {
  if (!n) { return 0; }
  struct tl_token *A, *B, *C, *D, *E;
  unsigned long i;
  A = (struct tl_token *) zzmalloc (sizeof (struct tl_token) * n);
  if (!A) { return 0; }
  for (i = 0; i < n; i++) {
    B = T[i].next;
    if (B < 0) {
      A[i].type = -1;
      A[i].text = (char *) -1;
      A[i].next = (struct tl_token *) -1;
    } else {
      C = func0 (B, n);
      if (!C) {
        tl_token_zzfree (A, n);
        return 0;
      }
      A[i].next = C;
      D = A + i;
      E = A + i + 1;
      while (D!= C) {
        D->type = C->type;
        D->text = C->text;
        D++;
        C++;
      }
      C = (struct tl_token *) -1;
    }
  }
  return A;
}
