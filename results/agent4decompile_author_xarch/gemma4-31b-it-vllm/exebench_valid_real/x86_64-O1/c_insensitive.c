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
  
  cVar2 = *param_1;
  pcVar4 = param_1;
  pcVar5 = param_2;
  if (cVar2 == '\0') {
    cVar2 = *param_2;
    if (cVar2 == '\0') {
      return 0;
    }
  }
  else {
    do {
      if ((byte)(cVar2 + 0x9fU) < 0x1a) {
        *pcVar4 = cVar2 - 0x20;
      }
      pcVar4 = pcVar4 + 1;
      cVar2 = *pcVar4;
    } while (cVar2 != '\0');
    cVar2 = *param_2;
    if (cVar2 == '\0') goto LAB_0010114d;
  }
  do {
    if ((byte)(cVar2 + 0x9fU) < 0x1a) {
      *pcVar5 = cVar2 - 0x20;
    }
    pcVar5 = pcVar5 + 1;
    cVar2 = *pcVar5;
  } while (cVar2 != '\0');
LAB_0010114d:
  cVar2 = *param_1;
  if (cVar2 == '\0') {
    return 0;
  }
  lVar3 = 0;
  do {
    cVar1 = param_2[lVar3];
    if (cVar1 == '\0') {
      return 0;
    }
    if (cVar1 < cVar2) {
      return 1;
    }
    if (cVar2 < cVar1) {
      return -1;
    }
    lVar3 = lVar3 + 1;
    cVar2 = param_1[lVar3];
  } while (cVar2 != '\0');
  return 0;
}
