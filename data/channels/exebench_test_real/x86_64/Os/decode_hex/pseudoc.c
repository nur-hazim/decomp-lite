
int FUN_0010112c(long param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  long lVar5;
  
  iVar1 = 0;
  lVar5 = 0;
  do {
    if (param_2 <= (int)lVar5) {
      uVar4 = 1;
LAB_00101173:
      if (param_3 != (undefined4 *)0x0) {
        *param_3 = uVar4;
      }
      return iVar1;
    }
    uVar2 = (int)(char)*(byte *)(param_1 + lVar5) - 0x30;
    if (9 < uVar2) {
      iVar3 = (int)(char)(*(byte *)(param_1 + lVar5) & 0xeb);
      if (5 < iVar3 - 0x41U) {
        uVar4 = 0;
        goto LAB_00101173;
      }
      uVar2 = iVar3 - 0x37;
    }
    lVar5 = lVar5 + 1;
    iVar1 = iVar1 * 0x10 + uVar2;
  } while( true );
}

