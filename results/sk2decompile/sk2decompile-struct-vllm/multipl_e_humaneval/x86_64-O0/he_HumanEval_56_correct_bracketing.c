bool FUN_001010f9(char* param1) {
  if (param1 == NULL) {
    return true;
  }
  int iVar1 = 0;
  int i;
  for (i = 0; param1[i] != '\0'; i++) {
    if (param1[i] == '<') {
      iVar1++;
    } else if (param1[i] == '>') {
      iVar1--;
    }
    if (iVar1 < 0) {
      return false;
    }
  }
  return iVar1 == 0;
}
