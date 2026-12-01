char *FUN_001010f9(char *a1, char *a2, char *a3) {
  int i;
  char *pc;
  pc = a1;
  for (i = 0; i < 8; i++) {
    if (a2[i] <= ' ') break;
    *pc = a2[i];
    pc++;
  }
  if (a3[0] > ' ') {
    *pc = '.';
    pc++;
    for (i = 0; i < 3; i++) {
      if (a3[i] <= ' ') break;
      *pc = a3[i];
      pc++;
    }
  }
  *pc = '\0';
  return a1;
}
