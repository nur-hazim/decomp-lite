unsigned long FUN_00101119(char *param1) {
  unsigned long uVar2;
  unsigned long lVar3;
  unsigned long i;
  if (param1 == NULL) {
    uVar2 = 0;
  } else {
    uVar2 = 0;
    lVar3 = strlen(param1);
    for (i = 0; i < lVar3; i++) {
      char c = param1[i];
      if (c == 'a' || c == 'e' || c == 'i' || c == 'o' || c == 'u' || c == 'A' ||
          c == 'E' || c == 'I' || c == 'O' || c == 'U') {
        uVar2++;
      } else if (c == 'y' || c == 'Y') {
        if (i == lVar3 - 1) {
          uVar2++;
        }
      }
    }
  }
  return uVar2;
}
