#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdbool.h>

typedef unsigned int uint;

int itostr(char *param_1, uint param_2, uint param_3)
{
  char cVar1;
  char *pcVar2;
  char *pcVar3;
  int iVar4;
  char *pcVar5;
  int iVar6;
  
  iVar4 = 0;
  if (0 < (int)param_2) {
    iVar6 = 0;
    if ((int)param_3 < 0) {
      *param_1 = '-';
      if (param_2 == 1) {
        return 1;
      }
      param_1 = param_1 + 1;
      param_2 = param_2 - 1;
      param_3 = -param_3;
      iVar6 = 1;
    }
    pcVar2 = param_1;
    while( true ) {
      *pcVar2 = (char)param_3 + (char)(param_3 / 10) * -10 + '0';
      pcVar3 = pcVar2 + 1;
      iVar4 = (iVar6 - (int)param_1) + (int)pcVar3;
      if (param_1 + param_2 == pcVar3) break;
      if ((int)param_3 < 10) {
        *pcVar3 = '\0';
        if (pcVar2 <= param_1) {
          return iVar4;
        }
        do {
          cVar1 = *param_1;
          pcVar5 = param_1 + 1;
          pcVar3 = pcVar2 + -1;
          *param_1 = *pcVar2;
          *pcVar2 = cVar1;
          pcVar2 = pcVar3;
          param_1 = pcVar5;
        } while (pcVar5 < pcVar3);
        return iVar4;
      }
      param_3 = param_3 / 10;
      pcVar2 = pcVar3;
    }
  }
  return iVar4;
}
