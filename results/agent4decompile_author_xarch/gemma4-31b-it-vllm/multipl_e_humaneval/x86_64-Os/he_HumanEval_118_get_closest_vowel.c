#include <string.h>
#include <stdlib.h>
#include <stdio.h>

void he_HumanEval_118_get_closest_vowel(char *param_1)

{
  char cVar1;
  char cVar2;
  size_t sVar3;
  char *pcVar4;
  undefined1 *puVar5;
  long lVar6;
  long extraout_RDX;
  long extraout_RDX_00;
  long extraout_RDX_01;
  
  if (param_1 != (char *)0x0) {
    sVar3 = strlen(param_1);
    if (2 < (int)sVar3) {
      lVar6 = (long)((int)sVar3 + -2);
      do {
        cVar1 = param_1[lVar6];
        cVar2 = FUN_00101139();
        lVar6 = extraout_RDX;
        if (((cVar2 != '\0') &&
            (cVar2 = FUN_00101139((int)param_1[extraout_RDX + -1]), lVar6 = extraout_RDX_00,
            cVar2 == '\0')) &&
           (cVar2 = FUN_00101139((int)param_1[extraout_RDX_00 + 1]), lVar6 = extraout_RDX_01,
           cVar2 == '\0')) {
          pcVar4 = malloc(2);
          if (pcVar4 == (char *)0x0) {
            return;
          }
          *pcVar4 = cVar1;
          pcVar4[1] = '\0';
          return;
        }
        lVar6 = lVar6 + -1;
      } while ((int)lVar6 != 0);
    }
  }
  puVar5 = malloc(1);
  if (puVar5 != (undefined1 *)0x0) {
    *puVar5 = 0;
  }
  return;
}
