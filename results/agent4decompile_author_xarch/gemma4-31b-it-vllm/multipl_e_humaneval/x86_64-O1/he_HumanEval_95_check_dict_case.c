#include <string.h>
#include <stdlib.h>
#include <stdio.h>

char he_HumanEval_95_check_dict_case(void)

{
  char *pcVar1;
  char cVar2;
  char cVar3;
  long lVar4;
  long in_stack_00000008;
  long in_stack_00000018;
  
  cVar2 = '\0';
  if (in_stack_00000018 != 0) {
    lVar4 = 0;
    do {
      pcVar1 = *(char **)(in_stack_00000008 + lVar4 * 8);
      if ((pcVar1 == (char *)0x0) || (cVar3 = *pcVar1, cVar3 == '\0')) {
LAB_00101189:
        lVar4 = 0;
        while( true ) {
          pcVar1 = *(char **)(in_stack_00000008 + lVar4 * 8);
          if (pcVar1 == (char *)0x0) {
            return '\0';
          }
          cVar2 = *pcVar1;
          if (cVar2 == '\0') {
            return '\0';
          }
          cVar3 = '\0';
          do {
            pcVar1 = pcVar1 + 1;
            if ((byte)(cVar2 + 0x9fU) < 0x1a) {
              return '\0';
            }
            if ((byte)(cVar2 + 0xbfU) < 0x1a) {
              cVar3 = '\x01';
            }
            cVar2 = *pcVar1;
          } while (cVar2 != '\0');
          if (cVar3 == '\0') break;
          lVar4 = lVar4 + 1;
          if (in_stack_00000018 == lVar4) {
            return cVar3;
          }
        }
        return '\0';
      }
      cVar2 = '\0';
      do {
        pcVar1 = pcVar1 + 1;
        if ((byte)(cVar3 + 0xbfU) < 0x1a) goto LAB_00101189;
        if ((byte)(cVar3 + 0x9fU) < 0x1a) {
          cVar2 = '\x01';
        }
        cVar3 = *pcVar1;
      } while (cVar3 != '\0');
      if (cVar2 == '\0') goto LAB_00101189;
      lVar4 = lVar4 + 1;
    } while (in_stack_00000018 != lVar4);
  }
  return cVar2;
}
