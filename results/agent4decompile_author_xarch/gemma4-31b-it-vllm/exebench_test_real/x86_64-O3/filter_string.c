#include <string.h>
#include <stdlib.h>
#include <stdio.h>

int filter_string(char *param_1,char *param_2)

{
  char *pcVar1;
  char cVar2;
  int iVar3;
  char cVar4;
  char *pcVar5;
  int iVar6;
  char *pcVar7;
  
  iVar6 = (int)param_1;
  cVar4 = *param_1;
  iVar3 = 0;
  pcVar7 = param_1;
  if (cVar4 != '\0') {
LAB_00101178:
    do {
      cVar2 = *param_2;
      pcVar5 = param_2;
      while (cVar2 != '\0') {
        if (cVar2 == cVar4) {
          cVar4 = param_1[1];
          param_1 = param_1 + 1;
          if (cVar4 == '\0') goto LAB_001011a5;
          goto LAB_00101178;
        }
        pcVar1 = pcVar5 + 1;
        pcVar5 = pcVar5 + 1;
        cVar2 = *pcVar1;
      }
      param_1 = param_1 + 1;
      *pcVar7 = cVar4;
      pcVar7 = pcVar7 + 1;
      cVar4 = *param_1;
    } while (cVar4 != '\0');
LAB_001011a5:
    iVar3 = (int)pcVar7 - iVar6;
  }
  *pcVar7 = '\0';
  return iVar3;
}
