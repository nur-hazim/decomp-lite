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
  uint uVar3;
  bool bVar4;
  
  uVar2 = 1;
  pcVar1 = param_1 + 7;
  do {
    uVar3 = param_2 & uVar2;
    uVar2 = uVar2 * 2;
    *pcVar1 = '1' - (uVar3 == 0);
    bVar4 = param_1 != pcVar1;
    pcVar1 = pcVar1 - 1;
  } while (bVar4);
  param_1[8] = ' ';
  param_1[9] = '\0';
  return;
}
