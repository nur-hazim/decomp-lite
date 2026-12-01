unsigned long FUN_00101119(char* param1) {
  unsigned long uVar1 = 0;
  unsigned long i;
  unsigned long l;
  if (param1 != 0) {
    l = strlen(param1);
    for (i = 0; i < l; i += 2) {
      if (param1[i] == 'A' || param1[i] == 'E' || param1[i] == 'I' ||
          param1[i] == 'O' || param1[i] == 'U') {
        uVar1++;
      }
    }
  } else {
    uVar1 = 0;
  }
  return uVar1;
}
