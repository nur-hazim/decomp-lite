#include <string.h>
#include <stdlib.h>
#include <stdio.h>

void itoa(ulong param_1,char *param_2)

{
  ulong local_20;
  ulong local_18;
  char *local_10;
  
  local_18 = param_1;
  local_10 = param_2;
  do {
    local_10 = local_10 + 1;
    local_18 = local_18 / 10;
  } while (local_18 != 0);
  *local_10 = '\0';
  local_20 = param_1;
  do {
    local_10 = local_10 + -1;
    *local_10 = (char)local_20 + ((char)(local_20 / 10 << 2) + (char)(local_20 / 10)) * -2 + '0';
    local_20 = local_20 / 10;
  } while (local_20 != 0);
  return;
}
