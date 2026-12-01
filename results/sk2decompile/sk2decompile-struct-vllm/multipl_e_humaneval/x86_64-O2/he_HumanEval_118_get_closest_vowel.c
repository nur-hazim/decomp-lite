unsigned char *_get_first_nuc(unsigned char *seq) {
  unsigned char *nuc;
  int len;
  int i;
  if (seq != NULL) {
    len = strlen((char *)seq);
    for (i = len - 2; i >= 2; i--) {
      if (seq[i] == 'A' || seq[i] == 'C' || seq[i] == 'G' || seq[i] == 'T') {
        if (_is_gap(seq[i - 1]) == 0 && _is_gap(seq[i + 1]) == 0) {
          nuc = (unsigned char *)malloc(2);
          if (nuc != NULL) {
            nuc[0] = seq[i];
            nuc[1] = 0;
            return nuc;
          }
          return NULL;
        }
      }
    }
  }
  nuc = (unsigned char *)malloc(1);
  if (nuc != NULL) {
    nuc[0] = 0;
  }
  return nuc;
}
