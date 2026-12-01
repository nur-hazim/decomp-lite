#include <string.h>
#include <stdlib.h>
#include <stdio.h>

char he_HumanEval_95_check_dict_case(void)

{
  char cVar1;
  char cVar2;
  char *pcVar3;
  long lVar4;
  long in_stack_00000008;
  long in_stack_00000018;
  
  if (in_stack_00000018 != 0) {
    lVar4 = 0;
    while (pcVar3 = *(char **)(in_stack_00000008 + lVar4 * 8), pcVar3 != (char *)0x0) {
      cVar2 = '\0';
      for (; cVar1 = *pcVar3, cVar1 != '\0'; pcVar3 = pcVar3 + 1) {
        if ((byte)(cVar1 + 0xbfU) < 0x1a) goto LAB_0010114e;
        if ((byte)(cVar1 + 0x9fU) < 0x1a) {
          cVar2 = '\x01';
        }
      }
      if (cVar2 == '\0') break;
      lVar4 = lVar4 + 1;
      if (in_stack_00000018 == lVar4) {
        return cVar2;
      }
    }
LAB_0010114e:
    lVar4 = 0;
    while( true ) {
      pcVar3 = *(char **)(in_stack_00000008 + lVar4 * 8);
      cVar2 = '\0';
      if (pcVar3 == (char *)0x0) {
        return '\0';
      }
      for (; cVar1 = *pcVar3, cVar1 != '\0'; pcVar3 = pcVar3 + 1) {
        if ((byte)(cVar1 + 0x9fU) < 0x1a) {
          return '\0';
        }
        if ((byte)(cVar1 + 0xbfU) < 0x1a) {
          cVar2 = '\x01';
        }
      }
      if (cVar2 == '\0') break;
      lVar4 = lVar4 + 1;
      if (in_stack_00000018 == lVar4) {
        return cVar2;
      }
    }
  }
  return '\0';
}
