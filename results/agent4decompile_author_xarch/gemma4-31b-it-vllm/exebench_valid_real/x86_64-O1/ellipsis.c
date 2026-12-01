#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdbool.h>
#include <stdint.h>

typedef uint32_t uint;

uint ellipsis(char *param_1, int param_2)
{
  char cVar1;
  char *pcVar2;
  uint uVar3;
  bool bVar4;
  
  if ((param_2 < 0) || (param_1 == (char *)0x0)) {
    uVar3 = 0;
  }
  else if (param_2 < 3) {
    param_1[param_2] = '\0';
    uVar3 = 1;
  }
  else {
    cVar1 = *param_1;
    pcVar2 = param_1;
    if ((param_2 == 3) || (cVar1 == '\0')) {
      uVar3 = 0;
    }
    else {
      uVar3 = 0;
      do {
        bVar4 = uVar3 != 0;
        uVar3 = (uint)(int)cVar1 >> 0x1f;
        if (bVar4) {
          uVar3 = 0;
        }
        pcVar2 = pcVar2 + 1;
        cVar1 = *pcVar2;
      } while (((-3 - (int)pcVar2) + param_2 + (int)param_1 != 0) && (cVar1 != '\0'));
    }
    if (*pcVar2 == '\0') {
      uVar3 = 1;
    }
    else if (pcVar2[1] == '\0') {
      uVar3 = 1;
    }
    else if (pcVar2[2] == '\0') {
      uVar3 = 1;
    }
    else if (pcVar2[3] == '\0') {
      uVar3 = 1;
    }
    else {
      param_1[param_2] = '\0';
      pcVar2[2] = '.';
      pcVar2[1] = '.';
      if ((uVar3 == 0) && (uVar3 = 1, *pcVar2 < '\0')) {
        *pcVar2 = '.';
      }
    }
  }
  return uVar3;
}
