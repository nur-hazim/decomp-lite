int _3nt_to_int(char *nt) {
  int nt1, nt2, nt3;
  if (nt[0] == '\0') return 0;
  switch (nt[0]) {
    case 'A':
    case 'a':
      nt1 = 3;
      break;
    case 'C':
    case 'c':
      nt1 = 2;
      break;
    case 'G':
    case 'g':
      nt1 = 4;
      break;
    case 'T':
    case 'U':
    case 't':
    case 'u':
      nt1 = 1;
      break;
    default:
      nt1 = 0;
      break;
  }
  nt[0] = nt1;
  if (nt[1] == '\0') return 0;
  switch (nt[1]) {
    case 'A':
    case 'a':
      nt2 = 3;
      break;
    case 'C':
    case 'c':
      nt2 = 2;
      break;
    case 'G':
    case 'g':
      nt2 = 4;
      break;
    case 'T':
    case 'U':
    case 't':
    case 'u':
      nt2 = 1;
      break;
    default:
      nt2 = 0;
      break;
  }
  nt[1] = nt2;
  if (nt[2] == '\0') return 0;
  switch (nt[2]) {
    case 'A':
    case 'a':
      nt3 = 3;
      break;
    case 'C':
    case 'c':
      nt3 = 2;
      break;
    case 'G':
    case 'g':
      nt3 = 4;
      break;
    case 'T':
    case 'U':
    case 't':
    case 'u':
      nt3 = 1;
      break;
    default:
      nt3 = 0;
      break;
  }
  nt[2] = nt3;
  if (nt1 * nt2 * nt3 == 0) return 0;
  return (nt1 - 1) * 16 + (nt2 - 4) + (nt3 - 1) * 4;
}
