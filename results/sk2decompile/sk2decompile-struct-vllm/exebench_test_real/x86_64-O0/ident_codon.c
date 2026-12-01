int _3mer(char *seq) {
  int i = 0;
  int n;
  while (i < 3) {
    if (seq[i] == '\0') return 0;
    switch (seq[i]) {
      case 'A':
      case 'a':
        seq[i] = 3;
        break;
      case 'C':
      case 'c':
        seq[i] = 2;
        break;
      case 'G':
      case 'g':
        seq[i] = 4;
        break;
      case 'T':
      case 'U':
      case 't':
      case 'u':
        seq[i] = 1;
        break;
      default:
        seq[i] = 0;
        break;
    }
    i++;
  }
  if (seq[0] * seq[1] * seq[2] == 0)
    n = 0;
  else
    n = (seq[0] - 1) * 16 + (seq[1] - 1) * 4 + seq[2];
  return n;
}
