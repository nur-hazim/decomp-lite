#include <string.h>
#include <stdlib.h>
#include <stdio.h>

uint itostr(char *param_1,int param_2,int param_3)

{
  char cVar1;
  char *pcVar2;
  int local_28;
  int local_24;
  char *local_20;
  uint local_14;
  char *local_10;
  
  if (param_2 < 1) {
    local_14 = 0;
  }
  else {
    local_28 = param_3;
    local_24 = param_2;
    local_20 = param_1;
    if (param_3 < 0) {
      *param_1 = '-';
      local_20 = param_1 + 1;
      local_24 = param_2 + -1;
      local_28 = -param_3;
    }
    local_14 = (uint)(param_3 < 0);
    if (0 < local_24) {
      local_10 = local_20;
      pcVar2 = local_20;
      do {
        local_20 = pcVar2;
        *local_20 = (char)local_28 + (char)(local_28 / 10) * -10 + '0';
        local_14 = local_14 + 1;
        local_24 = local_24 + -1;
        if (local_24 < 1) {
          return local_14;
        }
        local_28 = local_28 / 10;
        pcVar2 = local_20 + 1;
      } while (0 < local_28);
      if (0 < local_24) {
        local_20[1] = '\0';
      }
      for (; local_10 < local_20; local_10 = local_10 + 1) {
        cVar1 = *local_10;
        *local_10 = *local_20;
        *local_20 = cVar1;
        local_20 = local_20 + -1;
      }
    }
  }
  return local_14;
}
