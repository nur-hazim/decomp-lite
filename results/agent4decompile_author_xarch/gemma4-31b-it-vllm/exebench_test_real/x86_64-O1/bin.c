#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdbool.h>
#include <stdint.h>

typedef uint32_t uint;

void bin(char *param_1, uint param_2)
{
  char *pcVar1;
  uint uVar2;
  bool bVar3;
  
  uVar2 = 1;
  pcVar1 = param_1 + 7;
  do {
    *pcVar1 = '1' - ((param_2 & uVar2) == 0);
    uVar2 = uVar2 * 2;
    bVar3 = pcVar1 != param_1;
    pcVar1 = pcVar1 - 1;
  } while (bVar3);
  param_1[8] = ' ';
  param_1[9] = '\0';
  return;
}
