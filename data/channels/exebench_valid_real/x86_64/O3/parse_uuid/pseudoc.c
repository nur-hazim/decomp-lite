
bool FUN_00101120(char *param_1,undefined1 (*param_2) [16])

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;
  
  *param_2 = (undefined1  [16])0x0;
  cVar1 = *param_1;
  if (cVar1 == '\0') {
    return false;
  }
  iVar4 = 0;
  do {
    param_1 = param_1 + 1;
    iVar5 = (int)cVar1;
    if ((byte)(cVar1 - 0x30U) < 10) {
      iVar5 = iVar5 + -0x30;
LAB_0010115b:
      if (iVar4 < 0x20) {
        iVar2 = iVar4 + 7;
        if (-1 < iVar4) {
          iVar2 = iVar4;
        }
        *(int *)(*param_2 + (long)(iVar2 >> 3) * 4) =
             *(int *)(*param_2 + (long)(iVar2 >> 3) * 4) * 0x10 + iVar5;
      }
      iVar4 = iVar4 + 1;
    }
    else {
      if ((byte)(cVar1 + 0x9fU) < 6) {
        iVar5 = iVar5 + -0x57;
        goto LAB_0010115b;
      }
      if ((byte)(cVar1 + 0xbfU) < 6) {
        iVar5 = iVar5 + -0x37;
        goto LAB_0010115b;
      }
      pcVar3 = strchr(":. -",iVar5);
      if (pcVar3 == (char *)0x0) {
        return false;
      }
    }
    cVar1 = *param_1;
    if (cVar1 == '\0') {
      return iVar4 == 0x20;
    }
  } while( true );
}

