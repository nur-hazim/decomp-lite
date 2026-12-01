#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdint.h>

typedef uint32_t uint;
typedef uint64_t ulong;

ulong factors(uint param_1, long param_2)
{
  int iVar1;
  long lVar2;
  ulong uVar3;
  ulong uVar4;
  uint uVar5;
  ulong uVar6;
  int iVar7;
  
  if (param_1 == ((int)param_1 / 0x35) * 0x35) {
    uVar4 = 1;
    do {
      uVar6 = uVar4;
      param_1 = (int)param_1 / 0x35;
      *(int *)(param_2 + -4 + uVar6 * 4) = 0x35;
      uVar4 = uVar6 + 1;
    } while (param_1 == ((int)param_1 / 0x35) * 0x35);
  }
  else {
    uVar6 = 0;
  }
  if (param_1 == ((int)param_1 / 0x2f) * 0x2f) {
    uVar4 = (long)((int)uVar6 + 1);
    do {
      uVar6 = uVar4;
      param_1 = (int)param_1 / 0x2f;
      *(int *)(param_2 + -4 + uVar6 * 4) = 0x2f;
      uVar4 = uVar6 + 1;
    } while (param_1 == ((int)param_1 / 0x2f) * 0x2f);
  }
  if (param_1 == ((int)param_1 / 0x2b) * 0x2b) {
    uVar4 = (long)((int)uVar6 + 1);
    do {
      uVar6 = uVar4;
      param_1 = (int)param_1 / 0x2b;
      *(int *)(param_2 + -4 + uVar6 * 4) = 0x2b;
      uVar4 = uVar6 + 1;
    } while (param_1 == ((int)param_1 / 0x2b) * 0x2b);
  }
  if (param_1 == ((int)param_1 / 0x29) * 0x29) {
    uVar4 = (long)((int)uVar6 + 1);
    do {
      uVar6 = uVar4;
      param_1 = (int)param_1 / 0x29;
      *(int *)(param_2 + -4 + uVar6 * 4) = 0x29;
      uVar4 = uVar6 + 1;
    } while (param_1 == ((int)param_1 / 0x29) * 0x29);
  }
  if (param_1 == ((int)param_1 / 0x25) * 0x25) {
    uVar4 = (long)((int)uVar6 + 1);
    do {
      uVar6 = uVar4;
      param_1 = (int)param_1 / 0x25;
      *(int *)(param_2 + -4 + uVar6 * 4) = 0x25;
      uVar4 = uVar6 + 1;
    } while (param_1 == ((int)param_1 / 0x25) * 0x25);
  }
  if (param_1 == ((int)param_1 / 0x1f) * 0x1f) {
    uVar4 = (long)((int)uVar6 + 1);
    do {
      uVar6 = uVar4;
      param_1 = (int)param_1 / 0x1f;
      *(int *)(param_2 + -4 + uVar6 * 4) = 0x1f;
      uVar4 = uVar6 + 1;
    } while (param_1 == ((int)param_1 / 0x1f) * 0x1f);
  }
  if (param_1 == ((int)param_1 / 0x1d) * 0x1d) {
    uVar4 = (long)((int)uVar6 + 1);
    do {
      uVar6 = uVar4;
      param_1 = (int)param_1 / 0x1d;
      *(int *)(param_2 + -4 + uVar6 * 4) = 0x1d;
      uVar4 = uVar6 + 1;
    } while (param_1 == ((int)param_1 / 0x1d) * 0x1d);
  }
  if (param_1 == ((int)param_1 / 0x17) * 0x17) {
    uVar4 = (long)((int)uVar6 + 1);
    do {
      uVar6 = uVar4;
      param_1 = (int)param_1 / 0x17;
      *(int *)(param_2 + -4 + uVar6 * 4) = 0x17;
      uVar4 = uVar6 + 1;
    } while (param_1 == ((int)param_1 / 0x17) * 0x17);
  }
  if (param_1 == ((int)param_1 / 0x13) * 0x13) {
    uVar4 = (long)((int)uVar6 + 1);
    do {
      uVar6 = uVar4;
      param_1 = (int)param_1 / 0x13;
      *(int *)(param_2 + -4 + uVar6 * 4) = 0x13;
      uVar4 = uVar6 + 1;
    } while (param_1 == ((int)param_1 / 0x13) * 0x13);
  }
  if (param_1 == ((int)param_1 / 0x11) * 0x11) {
    uVar4 = (long)((int)uVar6 + 1);
    do {
      uVar6 = uVar4;
      param_1 = (int)param_1 / 0x11;
      *(int *)(param_2 + -4 + uVar6 * 4) = 0x11;
      uVar4 = uVar6 + 1;
    } while (param_1 == ((int)param_1 / 0x11) * 0x11);
  }
  if (param_1 == ((int)param_1 / 0xd) * 0xd) {
    uVar4 = (long)((int)uVar6 + 1);
    do {
      uVar6 = uVar4;
      param_1 = (int)param_1 / 0xd;
      *(int *)(param_2 + -4 + uVar6 * 4) = 0xd;
      uVar4 = uVar6 + 1;
    } while (param_1 == ((int)param_1 / 0xd) * 0xd);
  }
  if (param_1 == ((int)param_1 / 0xb) * 0xb) {
    uVar4 = (long)((int)uVar6 + 1);
    do {
      uVar6 = uVar4;
      param_1 = (int)param_1 / 0xb;
      *(int *)(param_2 + -4 + uVar6 * 4) = 0xb;
      uVar4 = uVar6 + 1;
    } while (param_1 == ((int)param_1 / 0xb) * 0xb);
  }
  if ((param_1 & 7) == 0) {
    uVar4 = (long)((int)uVar6 + 1);
    do {
      uVar6 = uVar4;
      uVar5 = param_1 + 7;
      if (-1 < (int)param_1) {
        uVar5 = param_1;
      }
      param_1 = (uint)((int)uVar5 >> 3);
      *(int *)(param_2 + -4 + uVar6 * 4) = 8;
      uVar4 = uVar6 + 1;
    } while ((param_1 & 7) == 0);
  }
  if (param_1 == ((int)param_1 / 7) * 7) {
    uVar4 = (long)((int)uVar6 + 1);
    do {
      uVar6 = uVar4;
      param_1 = (int)param_1 / 7;
      *(int *)(param_2 + -4 + uVar6 * 4) = 7;
      uVar4 = uVar6 + 1;
    } while (param_1 == ((int)param_1 / 7) * 7);
  }
  if (param_1 == ((int)param_1 / 5) * 5) {
    uVar4 = (long)((int)uVar6 + 1);
    do {
      uVar6 = uVar4;
      param_1 = (int)param_1 / 5;
      *(int *)(param_2 + -4 + uVar6 * 4) = 5;
      uVar4 = uVar6 + 1;
    } while (param_1 == ((int)param_1 / 5) * 5);
  }
  if ((param_1 & 3) == 0) {
    uVar4 = (long)((int)uVar6 + 1);
    do {
      uVar6 = uVar4;
      uVar5 = param_1 + 3;
      if (-1 < (int)param_1) {
        uVar5 = param_1;
      }
      param_1 = (uint)((int)uVar5 >> 2);
      *(int *)(param_2 + -4 + uVar6 * 4) = 4;
      uVar4 = uVar6 + 1;
    } while ((param_1 & 3) == 0);
  }
  if (param_1 == ((int)param_1 / 3) * 3) {
    uVar4 = (long)((int)uVar6 + 1);
    do {
      uVar6 = uVar4;
      param_1 = (int)param_1 / 3;
      *(int *)(param_2 + -4 + uVar6 * 4) = 3;
      uVar4 = uVar6 + 1;
    } while (param_1 == ((int)param_1 / 3) * 3);
  }
  if ((param_1 & 1) == 0) {
    uVar4 = (long)((int)uVar6 + 1);
    do {
      uVar6 = uVar4;
      param_1 = (int)param_1 / 2;
      *(int *)(param_2 + -4 + uVar6 * 4) = 2;
      uVar4 = uVar6 + 1;
    } while ((param_1 & 1) == 0);
  }
  if (0x1f < (int)param_1) {
    iVar7 = 0xb;
    while (1 < (int)param_1) {
      iVar1 = iVar7 + 2;
      if ((int)param_1 % iVar7 == 0) {
        uVar4 = (long)((int)uVar6 + 1);
        do {
          uVar6 = uVar4;
          *(int *)(param_2 + -4 + uVar6 * 4) = iVar7;
          uVar3 = (long)(int)param_1 / (long)iVar7;
          param_1 = (uint)uVar3;
          uVar4 = uVar6 + 1;
        } while ((int)((long)((ulong)(uint)((int)param_1 >> 0x1f) << 0x20 | uVar3 & 0xffffffff) % (long)iVar7) == 0);
        if ((int)((long)((ulong)(uint)((int)param_1 >> 0x1f) << 0x20 | uVar3 & 0xffffffff) % (long)iVar1) == 0) {
          uVar4 = (long)((int)uVar6 + 1);
          do {
            uVar6 = uVar4;
            *(int *)(param_2 + -4 + uVar6 * 4) = iVar1;
            lVar2 = (long)(int)param_1;
            param_1 = (uint)(lVar2 / (long)iVar1);
            uVar4 = uVar6 + 1;
          } while ((int)((long)((ulong)(uint)((int)param_1 >> 0x1f) << 0x20 | lVar2 / (long)iVar1 & 0xffffffffU) % (long)iVar1) == 0);
        }
      }
      else {
        if ((int)param_1 % iVar1 == 0) {
          uVar4 = (long)((int)uVar6 + 1);
          do {
            uVar6 = uVar4;
            *(int *)(param_2 + -4 + uVar6 * 4) = iVar1;
            lVar2 = (long)(int)param_1;
            param_1 = (uint)(lVar2 / (long)iVar1);
            uVar4 = uVar6 + 1;
          } while ((int)((long)((ulong)(uint)((int)param_1 >> 0x1f) << 0x20 | lVar2 / (long)iVar1 & 0xffffffffU) % (long)iVar1) == 0);
        }
      }
      iVar7 = iVar7 + 6;
    }
  }
  return uVar6 & 0xffffffff;
}
