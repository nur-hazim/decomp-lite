struct tl_combinator_tree *func0 (struct tl_combinator_tree *T, unsigned long n) {
  if (!T) { return 0; }
  struct tl_combinator_tree **R = malloc (sizeof (struct tl_combinator_tree *) * n);
  if (!R) { return 0; }
  unsigned long i, j = 0;
  for (i = 0; i < n; i++) {
    struct tl_combinator_tree *TC = T[i].left;
    if (TC &&!(TC->flags & 1)) {
      R[j++] = TC;
    }
  }
  if (j) {
    qsort (R, j, sizeof (struct tl_combinator_tree *), cmp_ctree);
  }
  return j? R : 0;
}
