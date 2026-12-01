
uint FUN_001010f9(long param_1,int *param_2)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  long lVar4;
  
  iVar3 = *param_2;
  lVar4 = (long)iVar3;
  bVar1 = *(byte *)(param_1 + lVar4);
  if ((char)bVar1 < '\0') {
    uVar2 = (uint)(char)bVar1;
    if ((bVar1 & 0xe0) == 0xc0) {
      uVar2 = *(byte *)(param_1 + 1 + lVar4) & 0x3f | (bVar1 & 0x1f) << 6;
      iVar3 = iVar3 + 2;
    }
    else if ((uVar2 & 0xf0) == 0xe0) {
      uVar2 = (*(byte *)(param_1 + 2 + lVar4) & 0x3f) + (bVar1 & 0xf) * 0x1000 +
              ((int)*(char *)(param_1 + 1 + lVar4) & 0x3fU) * 0x40;
      iVar3 = iVar3 + 3;
    }
    else if ((uVar2 & 0xf8) == 0xf0) {
      uVar2 = ((int)*(char *)(param_1 + 2 + lVar4) & 0x3fU) * 0x40 +
              (*(byte *)(param_1 + 3 + lVar4) & 0x3f) +
              ((bVar1 & 7) << 0x12 | ((int)*(char *)(param_1 + 1 + lVar4) & 0x3fU) << 0xc);
      iVar3 = iVar3 + 4;
    }
    else if ((uVar2 & 0xfc) == 0xf8) {
      uVar2 = (((int)*(char *)(param_1 + 2 + lVar4) & 0x3fU) << 0xc |
              ((int)*(char *)(param_1 + 3 + lVar4) & 0x3fU) << 6) +
              ((bVar1 & 3) << 0x18 | ((int)*(char *)(param_1 + 1 + lVar4) & 0x3fU) << 0x12) +
              (*(byte *)(param_1 + 4 + lVar4) & 0x3f);
      iVar3 = iVar3 + 5;
    }
    else if ((uVar2 & 0xfe) == 0xfc) {
      uVar2 = ((int)*(char *)(param_1 + 4 + lVar4) & 0x3fU) * 0x40 +
              (*(byte *)(param_1 + 5 + lVar4) & 0x3f) +
              ((bVar1 & 1) << 0x1e | ((int)*(char *)(param_1 + 1 + lVar4) & 0x3fU) << 0x18) +
              (((int)*(char *)(param_1 + 2 + lVar4) & 0x3fU) << 0x12 |
              ((int)*(char *)(param_1 + 3 + lVar4) & 0x3fU) << 0xc);
      iVar3 = iVar3 + 6;
    }
    else {
      iVar3 = iVar3 + 1;
      uVar2 = 0x3f;
    }
  }
  else {
    uVar2 = (uint)(char)bVar1;
    iVar3 = iVar3 + 1;
  }
  *param_2 = iVar3;
  return uVar2;
}

