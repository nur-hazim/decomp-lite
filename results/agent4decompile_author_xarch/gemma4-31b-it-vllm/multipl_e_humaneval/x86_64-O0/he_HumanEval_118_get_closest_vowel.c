#include <string.h>
#include <stdlib.h>
#include <stdio.h>

char * he_HumanEval_118_get_closest_vowel(char *param_1)

{
  char cVar1;
  char *pcVar2;
  size_t sVar3;
  int local_30;
  
  if (param_1 == (char *)0x0) {
    pcVar2 = malloc(1);
    if (pcVar2 != (char *)0x0) {
      *pcVar2 = '\0';
    }
  }
  else {
    sVar3 = strlen(param_1);
    if ((int)sVar3 < 3) {
      pcVar2 = malloc(1);
      if (pcVar2 != (char *)0x0) {
        *pcVar2 = '\0';
      }
    }
    else {
      for (local_30 = (int)sVar3 + -2; 0 < local_30; local_30 = local_30 + -1) {
        cVar1 = FUN_00101139((int)param_1[local_30]);
        if (((cVar1 != '\0') &&
            (cVar1 = FUN_00101139((int)param_1[(long)local_30 + -1]), cVar1 != '\x01')) &&
           (cVar1 = FUN_00101139((int)param_1[(long)local_30 + 1]), cVar1 != '\x01')) {
          pcVar2 = malloc(2);
          if (pcVar2 == (char *)0x0) {
            return (char *)0x0;
          }
          *pcVar2 = param_1[local_30];
          pcVar2[1] = '\0';
          return pcVar2;
        }
      }
      pcVar2 = malloc(1);
      if (pcVar2 != (char *)0x0) {
        *pcVar2 = '\0';
      }
    }
  }
  return pcVar2;
}
