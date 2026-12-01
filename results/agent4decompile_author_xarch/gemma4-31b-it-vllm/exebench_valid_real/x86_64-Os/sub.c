#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdint.h>
#include <stdbool.h>

typedef uint8_t byte;
typedef uint32_t uint;
typedef uint64_t ulong;

ulong sub(long param_1, uint param_2, int param_3, int param_4)
{
  long lVar1;
  byte bVar2;
  uint uVar3;
  ulong uVar4;
  int iVar5;
  char cVar6;
  long lVar7;
  uint uVar8;
  
  uVar8 = (param_2 >> 0x1f) & param_2;
  lVar7 = 0;
  uVar4 = (ulong)((long)param_3 / 10) & 0xffffffff;
  do {
    if (param_4 <= (int)lVar7) {
      return uVar4;
    }
    cVar6 = *(char *)(param_1 + lVar7);
    iVar5 = (int)cVar6;
    if ((byte)(cVar6 + 0xbfU) < 0x1a) {
      lVar1 = (long)((int)param_2 % 0x1a + -0x27 + iVar5) % 0x1a;
      uVar3 = -(uint)(((int)lVar1 - 0x41U & 1) == 0);
      if (uVar8 == 0) {
        uVar3 = (uVar3 & 0xffffffe0) + 0x61;
      }
      else {
        uVar3 = (uVar3 & 0x20) + 0x41;
      }
      uVar4 = (ulong)uVar3;
      cVar6 = (char)lVar1 + (char)uVar3;
      goto LAB_001011ba;
    }
    else {
      if ((byte)(cVar6 + 0x9fU) < 0x1a) {
        lVar1 = (long)((int)param_2 % 0x1a + -0x47 + iVar5) % 0x1a;
        uVar3 = (uint)((int)lVar1 - 0x41U & 1);
        uVar4 = (ulong)uVar3;
        bVar2 = -(uVar3 == 0);
        if (uVar8 == 0) {
          cVar6 = (char)((bVar2 & 0x20) + 0x41);
        }
        else {
          cVar6 = (char)((bVar2 & 0xe0) + 0x61);
        }
        cVar6 = (char)lVar1 + cVar6;
        goto LAB_001011ba;
      }
      uVar4 = (ulong)(iVar5 - 0x30U);
      if ((byte)(iVar5 - 0x30U) < 10) {
        iVar5 = param_3 % 10 + -0x26 + iVar5;
        uVar4 = (ulong)((long)iVar5 / 10) & 0xffffffff;
        cVar6 = (char)(iVar5 % 10) + '0';
        goto LAB_001011ba;
      }
    }
    lVar7 = lVar7 + 1;
  } while( true );

LAB_001011ba:
    *(char *)(param_1 + lVar7) = cVar6;
    lVar7 = lVar7 + 1;
    return uVar4;
}
