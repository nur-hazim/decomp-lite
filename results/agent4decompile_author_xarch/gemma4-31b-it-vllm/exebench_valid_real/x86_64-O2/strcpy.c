#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdint.h>

typedef uint8_t undefined1;
typedef uint64_t ulong;

void strcpy(undefined1 *param_1, char *param_2)
{
  char cVar1;
  ulong uVar2;
  
  cVar1 = *param_2;
  if (cVar1 != '\0') {
    uVar2 = 0;
    do {
      param_1[uVar2] = (undefined1)cVar1;
      uVar2 = (ulong)((int)uVar2 + 1);
      cVar1 = param_2[uVar2];
    } while (cVar1 != '\0');
    param_1 = param_1 + uVar2;
  }
  *param_1 = 0;
  return;
}
