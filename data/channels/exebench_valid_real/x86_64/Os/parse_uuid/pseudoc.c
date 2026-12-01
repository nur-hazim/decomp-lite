
bool FUN_00101119(char *param_1,undefined8 *param_2)

{
  int *piVar1;
  char cVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;
  
  iVar5 = 0;
  *param_2 = 0;
  param_2[1] = 0;
  do {
    while( true ) {
      cVar2 = *param_1;
      param_1 = param_1 + 1;
      if (cVar2 == '\0') {
        return iVar5 == 0x20;
      }
      iVar4 = (int)cVar2;
      if (9 < (byte)(cVar2 - 0x30U)) break;
      iVar4 = iVar4 + -0x30;
LAB_00101186:
      if (iVar5 < 0x20) {
        piVar1 = (int *)((long)param_2 + (long)(iVar5 / 8) * 4);
        *piVar1 = *piVar1 * 0x10 + iVar4;
      }
      iVar5 = iVar5 + 1;
    }
    if ((byte)(cVar2 + 0x9fU) < 6) {
      iVar4 = iVar4 + -0x57;
      goto LAB_00101186;
    }
    if ((byte)(cVar2 + 0xbfU) < 6) {
      iVar4 = iVar4 + -0x37;
      goto LAB_00101186;
    }
    pcVar3 = strchr(":. -",iVar4);
    if (pcVar3 == (char *)0x0) {
      return false;
    }
  } while( true );
}

