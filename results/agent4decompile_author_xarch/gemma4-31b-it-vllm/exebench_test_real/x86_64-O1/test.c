#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdint.h>

uint64_t test(char *param_1, char *param_2)
{
  char cVar1;
  char cVar2;
  char *pcVar3;
  
  cVar2 = *param_1;
  if (cVar2 == '\0') {
    return 1;
  }
  do {
    param_1 = param_1 + 1;
    cVar1 = *param_2;
    pcVar3 = param_2;
    if (cVar1 == '\0') {
      return 0;
    }
    while (cVar1 != cVar2) {
      pcVar3 = pcVar3 + 1;
      cVar1 = *pcVar3;
      if (cVar1 == '\0') {
        return 0;
      }
    }
    *pcVar3 = '+';
    cVar2 = *param_1;
  } while (cVar2 != '\0');
  return 1;
}
