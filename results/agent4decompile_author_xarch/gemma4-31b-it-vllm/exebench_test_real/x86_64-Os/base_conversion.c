#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdint.h>

typedef uint8_t byte;
typedef uint8_t undefined1;
typedef uint16_t undefined2;

void base_conversion(int param_1, int param_2, undefined2 *param_3)
{
  long lVar1;
  long lVar2;
  char cVar3;
  byte bVar4;
  int iVar5;
  
  lVar1 = 0;
  if (param_1 != 0) {
    do {
      lVar2 = lVar1;
      iVar5 = param_1 % param_2;
      if (iVar5 < 0) {
        iVar5 = iVar5 - param_2;
      }
      param_1 = (param_1 - iVar5) / param_2;
      cVar3 = (char)iVar5 + '7';
      if (iVar5 < 10) {
        cVar3 = (char)iVar5 + '0';
      }
      *(char *)((long)param_3 + lVar2) = cVar3;
      lVar1 = lVar2 + 1;
    } while (param_1 != 0);
    *(undefined1 *)((long)param_3 + (long)((int)lVar2 + 1)) = 0;
    lVar1 = (long)(int)lVar2;
    for (lVar2 = 0; (int)lVar2 < (int)lVar1; lVar2 = lVar2 + 1) {
      bVar4 = *(byte *)((long)param_3 + lVar1) ^ *(byte *)((long)param_3 + lVar2);
      *(byte *)((long)param_3 + lVar1) = bVar4;
      bVar4 = bVar4 ^ *(byte *)((long)param_3 + lVar2);
      *(byte *)((long)param_3 + lVar2) = bVar4;
      *(byte *)((long)param_3 + lVar1) = *(byte *)((long)param_3 + lVar1) ^ bVar4;
      lVar1 = lVar1 - 1;
    }
    return;
  }
  *(char *)param_3 = 0x30;
  return;
}
