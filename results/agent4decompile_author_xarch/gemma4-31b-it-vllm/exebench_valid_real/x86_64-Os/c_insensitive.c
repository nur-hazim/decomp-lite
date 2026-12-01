#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdint.h>

typedef uint8_t byte;

int64_t c_insensitive(char *param_1, char *param_2)
{
  char cVar1;
  char cVar2;
  long lVar3;
  char *pcVar4;
  char *pcVar5;
  
  for (pcVar4 = param_1; (cVar1 = *pcVar4), pcVar5 = param_2, cVar1 != '\0'; pcVar4 = pcVar4 + 1) {
    if ((byte)(cVar1 + 0x9fU) < 0x1a) {
      *pcVar4 = cVar1 - 0x20;
    }
  }
  for (; (cVar1 = *pcVar5), cVar1 != '\0'; pcVar5 = pcVar5 + 1) {
    if ((byte)(cVar1 + 0x9fU) < 0x1a) {
      *pcVar5 = cVar1 - 0x20;
    }
  }
  lVar3 = 0;
  do {
    cVar1 = param_1[lVar3];
    if ((cVar1 == '\0') || (cVar2 = param_2[lVar3], cVar2 == '\0')) {
      return 0;
    }
    if (cVar2 < cVar1) {
      return 1;
    }
    lVar3 = lVar3 + 1;
  } while (cVar2 <= cVar1);
  return (int64_t)0xffffffff;
}
