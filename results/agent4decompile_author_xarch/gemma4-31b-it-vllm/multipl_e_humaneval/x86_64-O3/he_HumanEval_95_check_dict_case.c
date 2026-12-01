#include <string.h>
#include <stdlib.h>
#include <stdio.h>

char he_HumanEval_95_check_dict_case(void)

{
  char cVar1;
  char *pcVar2;
  char cVar3;
  long lVar4;
  long in_stack_00000008;
  long in_stack_00000018;
  
  if (in_stack_00000018 != 0) {
    lVar4 = 0;
    while ((pcVar2 = *(char **)(in_stack_00000008 + lVar4 * 8), pcVar2 != (char *)0x0 &&
           (cVar1 = *pcVar2, cVar1 != '\0'))) {
      cVar3 = '\0';
      do {
        pcVar2 = pcVar2 + 1;
        if ((byte)(cVar1 + 0xbfU) < 0x1a) goto LAB_0010115c;
        if ((byte)(cVar1 + 0x9fU) < 0x1a) {
          cVar3 = '\x01';
        }
        cVar1 = *pcVar2;
      } while (cVar1 != '\0');
      if (cVar3 == '\0') break;
      lVar4 = lVar4 + 1;
      if (in_stack_00000018 == lVar4) {
        return cVar3;
      }
    }
LAB_0010115c:
    lVar4 = 0;
    while ((pcVar2 = *(char **)(in_stack_00000008 + lVar4 * 8), pcVar2 != (char *)0x0 &&
           (cVar1 = *pcVar2, cVar1 != '\0'))) {
      cVar3 = '\0';
      do {
        pcVar2 = pcVar2 + 1;
        if ((byte)(cVar1 + 0x9fU) < 0x1a) {
          return '\0';
        }
        if ((byte)(cVar1 + 0xbfU) < 0x1a) {
          cVar3 = '\x01';
        }
        cVar1 = *pcVar2;
      } while (cVar1 != '\0');
      if (cVar3 == '\0') {
        return '\0';
      }
      lVar4 = lVar4 + 1;
      if (in_stack_00000018 == lVar4) {
        return cVar3;
      }
    }
  }
  return '\0';
}
