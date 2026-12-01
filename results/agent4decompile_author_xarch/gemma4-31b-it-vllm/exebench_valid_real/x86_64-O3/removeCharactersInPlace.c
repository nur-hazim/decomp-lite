#include <string.h>
#include <stdlib.h>
#include <stdio.h>

void removeCharactersInPlace(char *param_1,char *param_2)

{
  char cVar1;
  char *pcVar2;
  char cVar3;
  char cVar4;
  char *pcVar5;
  
  cVar4 = *param_1;
  pcVar5 = param_1;
  if (cVar4 == '\0') {
LAB_00101140:
    *pcVar5 = '\0';
    return;
  }
LAB_00101110:
  pcVar2 = param_2;
  cVar1 = *param_2;
LAB_00101124:
  cVar3 = cVar1;
  cVar1 = pcVar2[1];
  if (cVar4 != cVar3) goto LAB_00101120;
  goto LAB_00101132;
LAB_00101120:
  pcVar2 = pcVar2 + 1;
  if (cVar1 != '\0') goto LAB_00101124;
  if (cVar4 == cVar3) {
LAB_00101132:
    cVar4 = param_1[1];
    param_1 = param_1 + 1;
    pcVar2 = param_2;
    cVar1 = *param_2;
    if (cVar4 == '\0') goto LAB_00101140;
    goto LAB_00101124;
  }
  param_1 = param_1 + 1;
  *pcVar5 = cVar4;
  pcVar5 = pcVar5 + 1;
  cVar4 = *param_1;
  if (cVar4 == '\0') {
    *pcVar5 = '\0';
    return;
  }
  goto LAB_00101110;
}
