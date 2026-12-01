#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdbool.h>
#include <stdint.h>

typedef uint64_t ulong;
typedef uint8_t undefined1;

void itoa(ulong param_1, char *param_2)
{
  bool bVar1;
  ulong uVar3;
  
  uVar3 = param_1;
  if (uVar3 == 0) {
    *param_2 = '0';
    param_2++;
    *param_2 = '\0';
    return;
  }

  do {
    param_2 = param_2 + 1;
    bVar1 = 9 < uVar3;
    uVar3 = uVar3 / 10;
  } while (bVar1);

  *param_2 = '\0';

  do {
    param_2 = param_2 - 1;
    *param_2 = (char)((param_1 % 10) + '0');
    bVar1 = 9 < param_1;
    param_1 = param_1 / 10;
  } while (bVar1);
}
