unsigned char *_remove_non_nuc(unsigned char *seq) {
  unsigned char *new_seq;
  unsigned int len, new_len, i;
  if (seq == NULL) return NULL;
  len = strlen((char *)seq);
  new_seq = (unsigned char *)malloc(len + 1);
  if (new_seq == NULL) return NULL;
  new_len = 0;
  for (i = 0; i < len; i++) {
    switch (seq[i]) {
      case 'A':
      case 'C':
      case 'G':
      case 'T':
      case 'N':
      case 'a':
      case 'c':
      case 'g':
      case 't':
      case 'n':
        break;
      default:
        new_seq[new_len] = seq[i];
        new_len++;
        break;
    }
  }
  new_seq[new_len] = '\0';
  return new_seq;
}
