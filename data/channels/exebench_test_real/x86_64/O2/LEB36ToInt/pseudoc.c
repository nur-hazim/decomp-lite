
void FUN_00101160(byte *param_1,int *param_2)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  bVar1 = *param_1;
  iVar5 = 0;
  if (bVar1 != 0) {
    iVar4 = 1;
    do {
      uVar2 = bVar1 & 0xf;
      if ('@' < (char)bVar1) {
        uVar2 = (bVar1 & 0x1f) + 9;
      }
      param_1 = param_1 + 1;
      iVar3 = uVar2 * iVar4;
      iVar4 = iVar4 * 0x24;
      iVar5 = iVar5 + iVar3;
      bVar1 = *param_1;
    } while (bVar1 != 0);
  }
  *param_2 = iVar5;
  return;
}

