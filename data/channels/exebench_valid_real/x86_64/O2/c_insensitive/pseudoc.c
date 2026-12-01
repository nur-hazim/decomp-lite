
undefined8 FUN_00101100(char *param_1,char *param_2)

{
  char cVar1;
  char cVar2;
  long lVar3;
  char *pcVar4;
  char *pcVar5;
  
  cVar1 = *param_1;
  pcVar4 = param_1;
  if (cVar1 == '\0') {
    cVar1 = *param_2;
    pcVar4 = param_2;
    if (cVar1 != '\0') goto LAB_00101140;
  }
  else {
    do {
      if ((byte)(cVar1 + 0x9fU) < 0x1a) {
        *pcVar4 = cVar1 + -0x20;
      }
      cVar1 = pcVar4[1];
      pcVar4 = pcVar4 + 1;
    } while (cVar1 != '\0');
    cVar1 = *param_2;
    pcVar5 = param_2;
    while (pcVar4 = pcVar5, cVar1 != '\0') {
LAB_00101140:
      if ((byte)(cVar1 + 0x9fU) < 0x1a) {
        *pcVar4 = cVar1 + -0x20;
      }
      pcVar5 = pcVar4 + 1;
      cVar1 = pcVar4[1];
    }
    cVar1 = *param_1;
    if (cVar1 != '\0') {
      lVar3 = 0;
      do {
        cVar2 = param_2[lVar3];
        if (cVar2 == '\0') {
          return 0;
        }
        if (cVar2 < cVar1) {
          return 1;
        }
        if (cVar1 < cVar2) {
          return 0xffffffff;
        }
        lVar3 = lVar3 + 1;
        cVar1 = param_1[lVar3];
      } while (cVar1 != '\0');
    }
  }
  return 0;
}

