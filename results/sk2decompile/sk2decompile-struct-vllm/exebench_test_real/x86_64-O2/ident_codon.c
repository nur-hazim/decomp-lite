int _get_codon_index(char *codon) {
  int i;
  int product;
  for (i = 0; i < 3; i++) {
    if (codon[i] == '\0') return 0;
    switch (codon[i]) {
      case 'A':
      case 'a':
        codon[i] = 3;
        break;
      case 'C':
      case 'c':
        codon[i] = 2;
        break;
      case 'G':
      case 'g':
        codon[i] = 4;
        break;
      case 'T':
      case 'U':
      case 't':
      case 'u':
        codon[i] = 1;
        break;
      default:
        codon[i] = 0;
        break;
    }
  }
  product = codon[0] * codon[1] * codon[2];
  if (product == 0) return 0;
  return (codon[0] - 1) * 16 + (codon[1] - 4) + (codon[2] - 1) * 4;
}
