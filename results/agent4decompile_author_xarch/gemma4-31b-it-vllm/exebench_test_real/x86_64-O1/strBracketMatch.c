#include <string.h>
#include <stdlib.h>
#include <stdio.h>

void strBracketMatch(char *param_1,long param_2,int *param_3,int *param_4,int param_5)

{
  char *pcVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  char cVar5;
  int iVar6;
  
  cVar2 = *param_1;
  if (cVar2 != '\0') {
    cVar5 = '\0';
    iVar3 = 0;
    iVar4 = 0;
    iVar6 = 0;
    pcVar1 = param_1 + -1;
    do {
      if (cVar5 == '\0') {
        switch(cVar2) {
        case '\"':
        case '\'':
          cVar5 = cVar2;
          break;
        case '(':
          iVar6 = iVar6 + 1;
          if (((param_2 != 0) && (iVar6 == 1)) && ((param_5 < 0 || (iVar3 < param_5)))) {
            *(int *)(param_2 + (long)iVar3 * 4) = iVar4;
            iVar3 = iVar3 + 1;
            iVar6 = 1;
          }
          break;
        case ')':
          iVar6 = iVar6 + -1;
          if (iVar6 == 0) {
            if ((param_2 != 0) && ((param_5 < 0 || (iVar3 < param_5)))) {
              *(int *)(param_2 + (long)iVar3 * 4) = iVar4;
              iVar3 = iVar3 + 1;
            }
            if (param_3 != (int *)0x0) {
              *param_3 = iVar3 + -1;
            }
            if (param_4 == (int *)0x0) {
              return;
            }
            *param_4 = iVar4;
            return;
          }
          break;
        case ',':
          if (((param_2 != 0) && (iVar6 == 1)) && ((param_5 < 0 || (iVar3 < param_5)))) {
            *(int *)(param_2 + (long)iVar3 * 4) = iVar4;
            iVar3 = iVar3 + 1;
            iVar6 = 1;
          }
        }
      }
      else if ((cVar2 == cVar5) && (*pcVar1 != '\\')) {
        cVar5 = '\0';
      }
      iVar4 = iVar4 + 1;
      cVar2 = pcVar1[2];
      pcVar1 = pcVar1 + 1;
    } while (cVar2 != '\0');
  }
  if (param_3 != (int *)0x0) {
    *param_3 = -1;
  }
  if (param_4 != (int *)0x0) {
    *param_4 = -1;
  }
  return;
}
