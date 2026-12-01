void FUN_0010112e(char *a1, int *a2, int *a3, int *a4, int a5) {
  int iVar1 = 0;
  int iVar2 = 0;
  int iVar3 = 0;
  int iVar4 = 0;
  char cVar5 = 0;
  int i;
  for (i = 0; a1[i]; i++) {
    if (cVar5) {
      if (a1[i] == cVar5 && a1[i - 1] != '\\') {
        cVar5 = 0;
      }
    } else {
      if (a1[i] == '\"' || a1[i] == '\'') {
        cVar5 = a1[i];
      } else if (a1[i] == '(') {
        iVar1++;
        if (a2 && iVar1 == 1 && (a5 < 0 || iVar2 < a5)) {
          a2[iVar2] = iVar3;
          iVar2++;
        }
      } else if (a1[i] == ')') {
        iVar1--;
        if (iVar1 == 0) {
          if (a2 && (a5 < 0 || iVar2 < a5)) {
            a2[iVar2] = iVar3;
            iVar2++;
          }
          if (a3) {
            *a3 = iVar2 - 1;
          }
          if (a4) {
            *a4 = iVar3;
          }
          return;
        }
      } else if (a1[i] == ',') {
        if (a2 && iVar1 == 1 && (a5 < 0 || iVar2 < a5)) {
          a2[iVar2] = iVar3;
          iVar2++;
        }
      }
    }
    iVar3++;
  }
  if (a3) {
    *a3 = -1;
  }
  if (a4) {
    *a4 = -1;
  }
}
