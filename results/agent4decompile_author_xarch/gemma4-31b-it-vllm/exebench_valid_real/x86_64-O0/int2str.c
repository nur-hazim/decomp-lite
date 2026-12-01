#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdint.h>

typedef uint32_t uint;

void __stack_chk_fail(void);

char * int2str(uint param_1, char *param_2, uint param_3)
{
  char *pcVar1;
  char cVar2;
  uint local_4c;
  char *local_48;
  char *local_40;
  char local_38[40];
  
  const char *s_0123456789abcdefghijklmnopqrstuv_00104040 = "0123456789abcdefghijklmnopqrstuvwxyz";

  memset(local_38, 0, sizeof(local_38));

  if (((int)param_3 < 2) || (0x24 < (int)param_3)) {
    *param_2 = '\0';
  }
  else {
    local_4c = param_1;
    pcVar1 = local_38;
    if (((int)param_1 < 0) && (param_3 == 10)) {
      local_4c = -param_1;
    }
    do {
      local_48 = pcVar1;
      pcVar1 = local_48 + 1;
      *local_48 = s_0123456789abcdefghijklmnopqrstuv_00104040[(uint)local_4c % param_3];
      local_4c = local_4c / param_3;
    } while (local_4c != 0);

    local_40 = param_2;
    if (((int)param_1 < 0) && (param_3 == 10)) {
      *pcVar1 = '-';
      pcVar1 = local_48 + 2;
    }
    
    do {
      local_48 = pcVar1 - 1;
      if (local_48 < local_38) break;
      *local_40 = *local_48;
      cVar2 = *local_40;
      local_40 = local_40 + 1;
      pcVar1 = local_48;
    } while (cVar2 != '\0');
    *local_40 = '\0';
  }
  return param_2;
}
