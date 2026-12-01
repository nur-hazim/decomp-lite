#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdbool.h>
#include <stdint.h>

typedef uint8_t undefined1;

void strip(long param_1)
{
  char cVar1;
  long lVar2;
  uint64_t uVar3;
  uint64_t uVar4;
  long lVar5;
  char *pcVar6;
  
  lVar2 = 1;
  if (param_1 == 0) {
    return;
  }
  do {
    if (*(char *)(param_1 + lVar2) == '\0') {
      uVar4 = 1;
      do {
        uVar3 = uVar4;
        if (*(char *)(param_1 + uVar3) == '\0') {
          return;
        }
        uVar4 = uVar3 + 1;
      } while (*(char *)(param_1 + uVar3) != -1);
      uVar4 = uVar3 & 0xffffffff;
      lVar2 = (long)(int)uVar3;
      do {
        lVar5 = lVar2;
        lVar2 = lVar5 + 1;
      } while (*(char *)(param_1 + -1 + lVar2) == -1);
      lVar2 = (long)(int)lVar5;
      while( true ) {
        cVar1 = *(char *)(param_1 + lVar2);
        pcVar6 = (char *)((int)uVar4 + param_1);
        if (cVar1 == '\0') break;
        if (cVar1 != -1) {
          *pcVar6 = cVar1;
          uVar4 = (uint64_t)((int)uVar4 + 1);
          *(undefined1 *)(param_1 + lVar2) = 0xff;
        }
        lVar2 = lVar2 + 1;
      }
      *pcVar6 = '\0';
      return;
    }
    lVar5 = 0;
    do {
      if (*(char *)(param_1 + lVar5) == *(char *)(param_1 + lVar2)) {
        *(undefined1 *)(param_1 + lVar2) = 0xff;
        break;
      }
      lVar5 = lVar5 + 1;
    } while ((int)lVar5 < (int)lVar2);
    lVar2 = lVar2 + 1;
  } while( true );
}
