#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdbool.h>

void strBracketMatch(char *param_1, long param_2, int *param_3, int *param_4, int param_5)
{
  char cVar1;
  int iVar2;
  char cVar3;
  long lVar4;
  char cVar5;
  int iVar6;
  int iVar7;
  
  cVar3 = *param_1;
  if (cVar3 != '\0') {
    param_1 = param_1 + -1;
    cVar5 = '\0';
    if (param_2 == 0) {
      iVar2 = 0;
      iVar7 = 0;
      do {
        switch(cVar3) {
        case '\"':
        case '\'':
          cVar5 = cVar3;
          break;
        default:
          cVar5 = '\0';
          break;
        case '(':
          iVar7 = iVar7 + 1;
          break;
        case ')':
          iVar7 = iVar7 + -1;
          if (iVar7 == 0) {
            iVar7 = 0;
            goto LAB_0010126c;
          }
        }
        while( true ) {
          cVar3 = param_1[2];
          param_1 = param_1 + 1;
          iVar2 = iVar2 + 1;
          if (cVar3 == '\0') goto LAB_001011d8;
          if (cVar5 == '\0') break;
          if ((cVar5 == cVar3) && (*param_1 != '\\')) {
            cVar5 = '\0';
          }
        }
      } while( true );
    }
    iVar7 = 0;
    iVar2 = 0;
    iVar6 = 0;
    do {
      while (cVar5 == '\0') {
        switch(cVar3) {
        case '\"':
        case '\'':
          cVar1 = param_1[2];
          cVar5 = cVar3;
          goto joined_r0x0010123f;
        case '(':
          iVar6 = iVar6 + 1;
          if (iVar6 == 1) {
LAB_0010121e:
            if ((-1 < param_5) && (param_5 <= iVar7)) break;
            lVar4 = (long)iVar7;
            iVar7 = iVar7 + 1;
            *(int *)(param_2 + lVar4 * 4) = iVar2;
            cVar1 = param_1[2];
          }
          else {
            cVar1 = param_1[2];
          }
          goto joined_r0x0010123f;
        case ')':
          iVar6 = iVar6 + -1;
          if (iVar6 == 0) {
            if ((param_5 < 0) || (iVar7 < param_5)) {
              lVar4 = (long)iVar7;
              iVar7 = iVar7 + 1;
              *(int *)(param_2 + lVar4 * 4) = iVar2;
            }
LAB_0010126c:
            if (param_3 != (int *)0x0) {
              *param_3 = iVar7 + -1;
            }
            if (param_4 == (int *)0x0) {
              return;
            }
            *param_4 = iVar2;
            return;
          }
          break;
        case ',':
          if (iVar6 == 1) goto LAB_0010121e;
        }
switchD_001011b9_caseD_23:
        cVar1 = param_1[2];
joined_r0x0010123f:
        cVar3 = cVar1;
        iVar2 = iVar2 + 1;
        param_1 = param_1 + 1;
        if (cVar3 == '\0') goto LAB_001011d8;
      }
      if (cVar3 != cVar5) goto switchD_001011b9_caseD_23;
      if (*param_1 != '\\') {
        cVar5 = '\0';
      }
      cVar3 = param_1[2];
      param_1 = param_1 + 1;
      iVar2 = iVar2 + 1;
    } while (cVar3 != '\0');
  }
LAB_001011d8:
  if (param_3 != (int *)0x0) {
    *param_3 = -1;
  }
  if (param_4 != (int *)0x0) {
    *param_4 = -1;
  }
  return;
}
