#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdbool.h>

void itoav2(int param_1, char *param_2)
{
  bool bVar1;
  int iVar2;
  char *pcVar3;
  
  iVar2 = -param_1;
  if (-param_1 < 0) {
    iVar2 = param_1;
  }
  do {
    pcVar3 = param_2;
    param_2 = pcVar3 + 1;
    *pcVar3 = (char)iVar2 + (char)(iVar2 / 10) * -10 + '0';
    bVar1 = 9 < iVar2;
    iVar2 = iVar2 / 10;
  } while (bVar1);
  if (param_1 < 0) {
    *param_2 = '-';
    param_2 = pcVar3 + 2;
  }
  *param_2 = '\0';
  return;
}
