#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdbool.h>

void squeeze_alt(char *param_1, char *param_2)
{
  char cVar1;
  long lVar2;
  char *pcVar3;
  char cVar4;
  char *pcVar5;
  int iVar6;
  bool bVar7;
  
  cVar4 = *param_1;
  iVar6 = 0;
  pcVar5 = param_1;
  if (cVar4 != '\0') {
    do {
      pcVar5 = pcVar5 + 1;
      cVar1 = *param_2;
      pcVar3 = param_2;
      if (*param_2 == '\0') {
        lVar2 = (long)iVar6;
        iVar6 = iVar6 + 1;
        param_1[lVar2] = cVar4;
      }
      else {
        do {
          pcVar3 = pcVar3 + 1;
          if (*pcVar3 == '\0') {
            if (cVar1 != cVar4) {
              lVar2 = (long)iVar6;
              iVar6 = iVar6 + 1;
              param_1[lVar2] = cVar4;
            }
            break;
          }
          bVar7 = cVar1 != cVar4;
          cVar1 = *pcVar3;
        } while (bVar7);
        if (cVar1 == cVar4) {
          // This part handles the break case where cVar1 == cVar4
          // The original logic used a goto to LAB_0010113f if cVar1 != cVar4
          // If it breaks the loop because *pcVar3 == '\0' and cVar1 == cVar4, 
          // it skips the assignment.
        }
      }
      cVar4 = *pcVar5;
    } while (cVar4 != '\0');
    param_1 = param_1 + iVar6;
  }
  *param_1 = '\0';
}
