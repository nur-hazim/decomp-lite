#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdbool.h>

bool get_hex(long param_1, int param_2, int *param_3, int *param_4)
{
  bool bVar1;
  int local_10;
  
  bVar1 = false;
  *param_3 = 0;
  local_10 = param_2;
  while (!bVar1) {
    if ((*(char *)(param_1 + local_10) < '0') || ('9' < *(char *)(param_1 + local_10))) {
      if ((*(char *)(param_1 + local_10) < 'A') || ('F' < *(char *)(param_1 + local_10))) {
        if ((*(char *)(param_1 + local_10) < 'a') || ('f' < *(char *)(param_1 + local_10))) {
          bVar1 = true;
          *param_4 = local_10 - param_2;
        }
        else {
          *param_3 = *param_3 << 4;
          *param_3 = (int)*(char *)(param_1 + local_10) + *param_3 + -0x57;
        }
      }
      else {
        *param_3 = *param_3 << 4;
        *param_3 = (int)*(char *)(param_1 + local_10) + *param_3 + -0x37;
      }
    }
    else {
      *param_3 = *param_3 << 4;
      *param_3 = (int)*(char *)(param_1 + local_10) + *param_3 + -0x30;
    }
    if (param_2 + 7 < local_10) {
      bVar1 = true;
      *param_4 = 8;
    }
    local_10 = local_10 + 1;
  }
  return param_2 + 1 < local_10;
}
