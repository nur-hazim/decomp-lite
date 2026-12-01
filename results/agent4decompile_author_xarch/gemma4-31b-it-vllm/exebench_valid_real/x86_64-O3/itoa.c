#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdbool.h>

typedef unsigned long ulong;

void itoa(ulong param_1, char *param_2)
{
  bool bVar1;
  ulong uVar2;
  
  uVar2 = param_1;
  do {
    param_2 = param_2 + 1;
    bVar1 = 9 < uVar2;
    uVar2 = uVar2 / 10;
  } while (bVar1);
  *param_2 = '\0';
  do {
    param_2 = param_2 - 1;
    *param_2 = (char)(param_1 % 10) + '0';
    bVar1 = 9 < param_1;
    param_1 = param_1 / 10;
  } while (bVar1);
  return;
}
