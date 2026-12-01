#include <string.h>
#include <stdlib.h>
#include <stdio.h>

void getBin(uint param_1,char *param_2)

{
  uint uVar1;
  uint uVar2;
  char *pcVar3;
  char *pcVar4;
  
  param_2[5] = '\0';
  uVar2 = 0x10;
  pcVar3 = param_2;
  do {
    uVar1 = param_1 & uVar2;
    pcVar4 = pcVar3 + 1;
    uVar2 = (int)uVar2 >> 1;
    *pcVar3 = '1' - (uVar1 == 0);
    pcVar3 = pcVar4;
  } while (param_2 + 5 != pcVar4);
  return;
}
