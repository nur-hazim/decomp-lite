char* FUN_00101120(char* param1) {
  int iVar1, i, j;
  if (param1[0] != '\0') {
    iVar1 = strlen(param1 + 1);
    i = 0;
    j = iVar1;
    while (i < j) {
      char c = param1[j];
      param1[j] = param1[i];
      param1[i] = c;
      j--;
      i++;
    }
  }
  return param1;
}
