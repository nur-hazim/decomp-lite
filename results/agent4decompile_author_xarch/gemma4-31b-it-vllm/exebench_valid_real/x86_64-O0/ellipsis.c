#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdbool.h>
#include <stdint.h>

typedef uint64_t undefined8;

undefined8 ellipsis(char *param_1, int param_2)
{
  bool bVar1;
  char *pcVar2;
  undefined8 uVar3;
  int local_18;
  char *local_10;
  
  bVar1 = false;
  if ((param_2 < 0) || (param_1 == (char *)0x0)) {
    uVar3 = 0;
  }
  else if (param_2 < 3) {
    param_1[param_2] = '\0';
    uVar3 = 1;
  }
  else {
    local_10 = param_1;
    for (local_18 = param_2 - 3; (*local_10 != '\0' && (local_18 != 0)); local_18 = local_18 - 1)
    {
      if (bVar1) {
        bVar1 = false;
      }
      else if ((unsigned char)*local_10 > 127) {
        bVar1 = true;
      }
      local_10 = local_10 + 1;
    }
    local_18 = 3;
    pcVar2 = local_10;
    do {
      local_10 = pcVar2;
      if (*local_10 == '\0') break;
      local_18 = local_18 - 1;
      pcVar2 = local_10 + 1;
    } while (local_18 != 0);
    if ((local_10[1] != '\0') && (local_18 == 0)) {
      param_1[param_2] = '\0';
      *local_10 = '.';
      local_10[-1] = '.';
      if ((!bVar1) && ((unsigned char)local_10[-2] > 127)) {
        local_10[-2] = '.';
      }
    }
    uVar3 = 1;
  }
  return uVar3;
}
