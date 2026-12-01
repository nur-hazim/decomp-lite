int _3nt_to_int(unsigned char *nt) {
  int i;
  unsigned char n;
  for (i = 0; i < 3; i++) {
    switch (nt[i]) {
      case '\0':
        return 0;
      case 'A':
        n = 3;
        break;
      case 'C':
        n = 2;
        break;
      case 'G':
        n = 4;
        break;
      case 'T':
      case 'U':
        n = 1;
        break;
      case 'a':
        n = 3;
        break;
      case 'c':
        n = 2;
        break;
      case 'g':
        n = 4;
        break;
      case 'u':
      case 't':
        n = 1;
        break;
      default:
        n = 0;
        break;
    }
    nt[i] = n;
  }
  if (nt[0] * nt[1] * nt[2] == 0) return 0;
  return (nt[0] - 1) * 16 + (nt[1] - 4) + (nt[2] - 1) * 4;
}
