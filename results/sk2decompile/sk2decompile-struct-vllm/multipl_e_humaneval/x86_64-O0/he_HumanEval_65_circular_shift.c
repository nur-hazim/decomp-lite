char *FUN_00101159(long param1, long param2) {
  long lVar1 = param1;
  if (lVar1 < 0) {
    lVar1 = -lVar1;
  }
  char cArr[32];
  int i = 0;
  if (lVar1 == 0) {
    i = 1;
    cArr[0] = '0';
  } else {
    while (lVar1 != 0) {
      cArr[i] = '0' + lVar1 % 10;
      lVar1 /= 10;
      i++;
    }
    for (int j = 0; j < i / 2; j++) {
      char c = cArr[j];
      cArr[j] = cArr[i - 1 - j];
      cArr[i - 1 - j] = c;
    }
  }
  char *pcVar2 = malloc(i + 1);
  for (int j = 0; j < i; j++) {
    pcVar2[j] = cArr[j];
  }
  pcVar2[i] = '\0';
  char *pcVar3 = malloc(i + 1);
  if (i >= param2) {
    int iVar4 = param2 % i;
    for (int j = 0; j < iVar4; j++) {
      pcVar3[j] = pcVar2[j + i - iVar4];
    }
    for (int j = 0; j < i - iVar4; j++) {
      pcVar3[j + iVar4] = pcVar2[j];
    }
    pcVar3[i] = '\0';
  } else {
    for (int j = 0; j < i; j++) {
      pcVar3[j] = pcVar2[i - 1 - j];
    }
    pcVar3[i] = '\0';
  }
  free(pcVar2);
  return pcVar3;
}
