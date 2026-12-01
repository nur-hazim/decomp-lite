#include <string.h>
#include <stdlib.h>
#include <stdio.h>

void itoav2(uint param_1,char *param_2)

{
  int iVar1;
  ulong uVar2;
  char *pcVar3;
  
  uVar2 = (ulong)-param_1;
  if ((int)-param_1 < 0) {
    uVar2 = (ulong)param_1;
  }
  do {
    pcVar3 = param_2;
    param_2 = pcVar3 + 1;
    iVar1 = (int)uVar2;
    *pcVar3 = (char)uVar2 + (char)(uVar2 / 10) * -10 + '0';
    uVar2 = uVar2 / 10;
  } while (9 < iVar1);
  if ((int)param_1 < 0) {
    *param_2 = '-';
    param_2 = pcVar3 + 2;
  }
  *param_2 = '\0';
  return;
}
