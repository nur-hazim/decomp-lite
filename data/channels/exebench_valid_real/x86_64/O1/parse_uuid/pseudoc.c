
bool FUN_00101119(char *param_1,undefined4 *param_2)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;
  
  *param_2 = 0;
  param_2[1] = 0;
  param_2[2] = 0;
  param_2[3] = 0;
  cVar1 = *param_1;
  if (cVar1 == '\0') {
    iVar4 = 0;
  }
  else {
    iVar4 = 0;
    do {
      param_1 = param_1 + 1;
      if ((byte)(cVar1 - 0x30U) < 10) {
        iVar5 = cVar1 + -0x30;
LAB_001011b7:
        if (iVar4 < 0x20) {
          iVar2 = iVar4 + 7;
          if (-1 < iVar4) {
            iVar2 = iVar4;
          }
          param_2[iVar2 >> 3] = param_2[iVar2 >> 3] * 0x10 + iVar5;
        }
        iVar4 = iVar4 + 1;
      }
      else {
        if ((byte)(cVar1 + 0x9fU) < 6) {
          iVar5 = cVar1 + -0x57;
          goto LAB_001011b7;
        }
        if ((byte)(cVar1 + 0xbfU) < 6) {
          iVar5 = cVar1 + -0x37;
          goto LAB_001011b7;
        }
        pcVar3 = strchr(":. -",(int)cVar1);
        if (pcVar3 == (char *)0x0) {
          return false;
        }
      }
      cVar1 = *param_1;
    } while (cVar1 != '\0');
  }
  return iVar4 == 0x20;
}

