
uint FUN_001010f9(long param_1,int *param_2)

{
  int iVar1;
  long lVar2;
  uint uVar3;
  
  iVar1 = *param_2;
  lVar2 = (long)iVar1;
  uVar3 = (uint)*(char *)(param_1 + lVar2);
  if (*(char *)(param_1 + lVar2) < '\0') {
    if ((uVar3 & 0xe0) == 0xc0) {
      iVar1 = iVar1 + 2;
      uVar3 = *(byte *)(param_1 + 1 + lVar2) & 0x3f | (uVar3 & 0x1f) << 6;
    }
    else if ((uVar3 & 0xf0) == 0xe0) {
      iVar1 = iVar1 + 3;
      uVar3 = (*(byte *)(param_1 + 2 + lVar2) & 0x3f) + (uVar3 & 0xf) * 0x1000 +
              ((int)*(char *)(param_1 + 1 + lVar2) & 0x3fU) * 0x40;
    }
    else if ((uVar3 & 0xf8) == 0xf0) {
      iVar1 = iVar1 + 4;
      uVar3 = ((int)*(char *)(param_1 + 2 + lVar2) & 0x3fU) * 0x40 +
              (*(byte *)(param_1 + 3 + lVar2) & 0x3f) +
              ((uVar3 & 7) << 0x12 | ((int)*(char *)(param_1 + 1 + lVar2) & 0x3fU) << 0xc);
    }
    else if ((uVar3 & 0xfc) == 0xf8) {
      iVar1 = iVar1 + 5;
      uVar3 = (((int)*(char *)(param_1 + 2 + lVar2) & 0x3fU) << 0xc |
              ((int)*(char *)(param_1 + 3 + lVar2) & 0x3fU) << 6) +
              ((uVar3 & 3) << 0x18 | ((int)*(char *)(param_1 + 1 + lVar2) & 0x3fU) << 0x12) +
              (*(byte *)(param_1 + 4 + lVar2) & 0x3f);
    }
    else if ((uVar3 & 0xfe) == 0xfc) {
      iVar1 = iVar1 + 6;
      uVar3 = ((int)*(char *)(param_1 + 4 + lVar2) & 0x3fU) * 0x40 +
              (*(byte *)(param_1 + 5 + lVar2) & 0x3f) +
              ((uVar3 & 1) << 0x1e | ((int)*(char *)(param_1 + 1 + lVar2) & 0x3fU) << 0x18) +
              (((int)*(char *)(param_1 + 3 + lVar2) & 0x3fU) << 0xc |
              ((int)*(char *)(param_1 + 2 + lVar2) & 0x3fU) << 0x12);
    }
    else {
      iVar1 = iVar1 + 1;
      uVar3 = 0x3f;
    }
  }
  else {
    iVar1 = iVar1 + 1;
  }
  *param_2 = iVar1;
  return uVar3;
}

