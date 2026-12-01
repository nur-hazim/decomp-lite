unsigned long FUN_00101119(char* param1) {
  unsigned long uVar2 = 0;
  unsigned long uVar3;
  unsigned long uVar4;
  if (param1 != 0) {
    uVar4 = strlen(param1);
    for (uVar3 = 0; uVar3 < uVar4; uVar3 += 2) {
      if ((param1[uVar3] >= 'A') && (param1[uVar3] <= 'P')) {
        uVar2++;
        if (param1[uVar3] == 'O') {
          uVar2--;
        }
      }
    }
  }
  return uVar2;
}
