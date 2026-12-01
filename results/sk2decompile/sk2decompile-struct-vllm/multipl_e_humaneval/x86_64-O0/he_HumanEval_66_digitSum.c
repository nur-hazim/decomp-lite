unsigned long FUN_001010f9(char* param1) {
  unsigned long uVar1 = 0;
  unsigned long i;
  if (param1 != NULL) {
    for (i = 0; param1[i] != '\0'; i++) {
      if (param1[i] >= '@' && param1[i] <= '[') {
        uVar1 += (unsigned char)param1[i];
      }
    }
  } else {
    uVar1 = 0;
  }
  return uVar1;
}
