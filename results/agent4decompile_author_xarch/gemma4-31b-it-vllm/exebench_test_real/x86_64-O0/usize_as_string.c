#include <string.h>
#include <stdlib.h>
#include <stdio.h>

char * usize_as_string(ulong param_1,long param_2,long *param_3)

{
  char *pcVar1;
  ulong uVar2;
  ulong local_30;
  char *local_20;
  
  pcVar1 = (char *)(param_2 + 0x40);
  *pcVar1 = '\0';
  local_30 = param_1;
  local_20 = pcVar1;
  do {
    uVar2 = local_30 / 10;
    local_20 = local_20 + -1;
    *local_20 = ((char)local_30 - ((char)uVar2 * '\x02' + (char)((int)uVar2 << 3))) + '0';
    local_30 = uVar2;
  } while (uVar2 != 0);
  *param_3 = (long)pcVar1 - (long)local_20;
  return local_20;
}
