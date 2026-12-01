DNA_STRUC _DNA_STRUC(const char *seq, unsigned long start, unsigned long end,
                     unsigned long strand) {
  DNA_STRUC dna;
  unsigned long len, i, j;
  char *new_seq;
  dna.start = start;
  dna.end = end;
  dna.strand = strand;
  if (seq == NULL) {
    dna.seq = NULL;
    return dna;
  }
  len = strlen(seq);
  new_seq = (char *)malloc(len + 1);
  if (new_seq == NULL) {
    dna.seq = NULL;
    return dna;
  }
  j = 0;
  for (i = 0; i < len; i++) {
    if (seq[i] == 'A' || seq[i] == 'C' || seq[i] == 'G' || seq[i] == 'T') {
      new_seq[j] = seq[i];
      j++;
    }
  }
  new_seq[j] = '\0';
  dna.seq = new_seq;
  return dna;
}
