#include <string.h>
#include <stdlib.h>
#include <stdio.h>

undefined8 he_HumanEval_132_is_nested(char *param_1)

{
  char *pcVar1;
  char *pcVar2;
  char cVar3;
  bool bVar4;
  
  if (param_1 == (char *)0x0) {
    return 0;
  }
  cVar3 = *param_1;
  if (cVar3 == '\0') {
    return 0;
  }
  pcVar1 = param_1 + 1;
  do {
    bVar4 = cVar3 == '[';
    cVar3 = *pcVar1;
    pcVar2 = pcVar1 + 1;
    if (bVar4) {
      do {
        if (cVar3 == '\0') {
          return 0;
        }
        bVar4 = cVar3 != '[';
        cVar3 = *pcVar2;
        pcVar1 = pcVar2 + 1;
        pcVar2 = pcVar2 + 1;
      } while (bVar4);
      do {
        if (cVar3 == '\0') {
          return 0;
        }
        pcVar2 = pcVar1 + 1;
        bVar4 = cVar3 != ']';
        cVar3 = *pcVar1;
        pcVar1 = pcVar2;
      } while (bVar4);
      while( true ) {
        if (cVar3 == '\0') {
          return 0;
        }
        if (cVar3 == ']') break;
        cVar3 = *pcVar2;
        pcVar2 = pcVar2 + 1;
      }
      return 1;
    }
    pcVar1 = pcVar1 + 1;
  } while (cVar3 != '\0');
  return 0;
}
