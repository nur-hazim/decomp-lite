
int FUN_0010112c(long param_1,long param_2,undefined4 *param_3)

{
  long lVar1;
  long lVar2;
  int iVar3;
  
  lVar2 = 0;
  iVar3 = 0;
  do {
    lVar1 = 1;
    while (*(char *)(lVar1 + -1 + param_1 + lVar2) == *(char *)(param_2 + -1 + lVar1)) {
      if (iVar3 < (int)lVar1) {
        *param_3 = (int)lVar2;
        iVar3 = (int)lVar1;
      }
      lVar1 = lVar1 + 1;
      if ((iVar3 == 0xf) || (lVar1 == 0x2001)) break;
    }
    lVar2 = lVar2 + 1;
    if (lVar2 == 0x2000) {
      return iVar3;
    }
  } while( true );
}

