#include <string.h>
#include <stdlib.h>
#include <stdio.h>

void he_HumanEval_118_get_closest_vowel(char *param_1)

{
  char cVar1;
  char cVar2;
  int iVar3;
  size_t sVar4;
  undefined1 *puVar5;
  char *pcVar6;
  
  if (param_1 == (char *)0x0) {
    puVar5 = malloc(1);
    if (puVar5 != (undefined1 *)0x0) {
      *puVar5 = 0;
    }
  }
  else {
    sVar4 = strlen(param_1);
    iVar3 = (int)sVar4;
    if (iVar3 < 3) {
      puVar5 = malloc(1);
      if (puVar5 != (undefined1 *)0x0) {
        *puVar5 = 0;
      }
    }
    else {
      pcVar6 = param_1 + (iVar3 + -2);
      do {
        cVar1 = *pcVar6;
        cVar2 = FUN_00101139((int)cVar1);
        if (((cVar2 != '\0') && (cVar2 = FUN_00101139((int)pcVar6[-1]), cVar2 == '\0')) &&
           (cVar2 = FUN_00101139((int)pcVar6[1]), cVar2 == '\0')) {
          pcVar6 = malloc(2);
          if (pcVar6 == (char *)0x0) {
            return;
          }
          *pcVar6 = cVar1;
          pcVar6[1] = '\0';
          return;
        }
        pcVar6 = pcVar6 + -1;
      } while (pcVar6 != param_1 + (((long)iVar3 + -3) - (ulong)(iVar3 - 3)));
      puVar5 = malloc(1);
      if (puVar5 != (undefined1 *)0x0) {
        *puVar5 = 0;
      }
    }
  }
  return;
}
