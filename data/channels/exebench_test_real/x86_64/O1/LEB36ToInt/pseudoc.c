
void FUN_0010112e(byte *param_1,int *param_2)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  
  bVar1 = *param_1;
  if (bVar1 == 0) {
    iVar4 = 0;
  }
  else {
    iVar4 = 0;
    iVar3 = 1;
    do {
      uVar2 = bVar1 & 0xf;
      if ('@' < (char)bVar1) {
        uVar2 = (bVar1 & 0x1f) + 9;
      }
      iVar4 = iVar4 + uVar2 * iVar3;
      iVar3 = iVar3 * 0x24;
      param_1 = param_1 + 1;
      bVar1 = *param_1;
    } while (bVar1 != 0);
  }
  *param_2 = iVar4;
  return;
}

