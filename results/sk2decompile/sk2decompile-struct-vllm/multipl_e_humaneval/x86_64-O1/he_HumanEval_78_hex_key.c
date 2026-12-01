unsigned long FUN_001010f9(char* param1) {
  unsigned long uVar1 = 0;
  int i;
  if (param1 != 0) {
    for (i = 0; param1[i] != '\0'; i++) {
      switch (param1[i]) {
        case '2':
        case '3':
        case '4':
        case '5':
        case '6':
        case '7':
        case '8':
        case '9':
          uVar1++;
          break;
        default:
          break;
      }
    }
  }
  return uVar1;
}
