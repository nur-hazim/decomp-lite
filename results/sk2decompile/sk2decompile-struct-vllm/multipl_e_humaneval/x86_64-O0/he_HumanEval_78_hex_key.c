unsigned long FUN_001010f9(char* param1) {
  unsigned long uVar1;
  unsigned long i;
  char c;
  if (param1 == NULL) {
    uVar1 = 0;
  } else {
    uVar1 = 0;
    for (i = 0; param1[i] != '\0'; i++) {
      c = param1[i];
      if (c == '2' || c == '3' || c == '5' || c == '7' || c == 'B' || c == 'D') {
        uVar1++;
      }
    }
  }
  return uVar1;
}
