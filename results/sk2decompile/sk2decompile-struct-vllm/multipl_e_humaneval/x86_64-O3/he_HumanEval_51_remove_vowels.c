unsigned char *_remove_non_acgt(unsigned char *seq) {
  unsigned char *new_seq, *tmp;
  unsigned int len, new_len, i;
  if (seq == NULL) return NULL;
  len = strlen((char *)seq);
  new_seq = (unsigned char *)malloc(len + 1);
  if (new_seq == NULL) return NULL;
  new_len = 0;
  for (i = 0; i < len; i++) {
    if (seq[i] == 'A' || seq[i] == 'C' || seq[i] == 'G' || seq[i] == 'T') {
      new_seq[new_len] = seq[i];
      new_len++;
    }
  }
  new_seq[new_len] = '\0';
  return new_seq;
}
