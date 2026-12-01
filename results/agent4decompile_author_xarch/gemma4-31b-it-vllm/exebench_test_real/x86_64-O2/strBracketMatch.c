#include <string.h>
#include <stdlib.h>
#include <stdio.h>

void strBracketMatch(char *param_1,long param_2,int *param_3,int *param_4,int param_5)

{
  char cVar1;
  long lVar2;
  int iVar3;
  int iVar4;
  char cVar5;
  int iVar6;
  
  cVar1 = *param_1;
  if (cVar1 != '\0') {
    param_1 = param_1 + -1;
    iVar3 = 0;
    cVar5 = '\0';
    iVar4 = 0;
    iVar6 = 0;
    do {
      while (cVar5 != '\0') {
        if (cVar1 != cVar5) goto switchD_001011af_caseD_23;
        if (*param_1 != '\\') {
          cVar5 = '\0';
        }
        cVar1 = param_1[2];
        param_1 = param_1 + 1;
        iVar4 = iVar4 + 1;
        if (cVar1 == '\0') goto LAB_001011d0;
      }
      switch(cVar1) {
      case '\"':
      case '\'':
        cVar5 = cVar1;
        cVar1 = param_1[2];
        goto joined_r0x0010128f;
      case '(':
        iVar6 = iVar6 + 1;
        if (iVar6 == 1) {
LAB_0010120e:
          if ((param_2 == 0) || ((-1 < param_5 && (param_5 <= iVar3)))) break;
          lVar2 = (long)iVar3;
          iVar3 = iVar3 + 1;
          *(int *)(param_2 + lVar2 * 4) = iVar4;
          cVar1 = param_1[2];
        }
        else {
          cVar1 = param_1[2];
        }
        goto joined_r0x0010128f;
      case ')':
        iVar6 = iVar6 + -1;
        if (iVar6 == 0) {
          if ((param_2 != 0) && ((param_5 < 0 || (iVar3 < param_5)))) {
            lVar2 = (long)iVar3;
            iVar3 = iVar3 + 1;
            *(int *)(param_2 + lVar2 * 4) = iVar4;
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
        if (iVar6 == 1) goto LAB_0010120e;
      }
switchD_001011af_caseD_23:
      cVar1 = param_1[2];
joined_r0x0010128f:
      iVar4 = iVar4 + 1;
      param_1 = param_1 + 1;
    } while (cVar1 != '\0');
  }
LAB_001011d0:
  if (param_3 != (int *)0x0) {
    *param_3 = -1;
  }
  if (param_4 != (int *)0x0) {
    *param_4 = -1;
  }
  return;
}
