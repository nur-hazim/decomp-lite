#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdbool.h>
#include <stdint.h>

typedef uint64_t ulong;

extern ulong DAT_00104008;
extern ulong DAT_00104028;
extern ulong DAT_00104040[];

static inline int64_t SEXT816(int64_t val) {
    return (int64_t)(int8_t)val;
}

static inline int64_t SUB168(int64_t val, int shift) {
    return val >> shift;
}

void ran2(ulong *param_1)
{
  ulong uVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  bool bVar5;
  
  uVar1 = *param_1;
  if ((long)uVar1 < 1) {
    if (uVar1 == 0) {
      lVar4 = 0x9ef4;
      uVar1 = 1;
    }
    else {
      lVar4 = (- (long)uVar1 / 0xce26) * -0x7fffff07 + (long)uVar1 * -0x9ef4;
      uVar1 = (ulong)(-(long)uVar1);
    }
    lVar3 = 0x27;
    do {
      while( true ) {
        uVar1 = (ulong)(((long)uVar1 / 0xd1a4) * -0x7fffffab + (long)uVar1 * 0x9c4e);
        if ((long)uVar1 < 0) {
          uVar1 = uVar1 + 0x7fffffab;
        }
        if ((int)lVar3 < 0x20) break;
        lVar3 = lVar3 - 1;
      }
      DAT_00104040[lVar3] = uVar1;
      bVar5 = lVar3 != 0;
      lVar3 = lVar3 - 1;
      DAT_00104028 = DAT_00104040[0]; 
    } while (bVar5);
  }
  else {
    lVar4 = (long)((DAT_00104008 / 0xce26) * -0x7fffff07 + DAT_00104008 * 0x9ef4);
  }
  uVar1 = uVar1 * 0x9c4e +
          (((long)(SUB168(SEXT816(-0x63b1c558e51dab79) * SEXT816((long)uVar1),8) + (long)uVar1) >> 0xf) -
          ((long)uVar1 >> 0x3f)) * -0x7fffffab;
  if ((long)uVar1 < 0) {
    uVar1 = uVar1 + 0x7fffffab;
  }
  if (lVar4 < 0) {
    lVar4 = lVar4 + 0x7fffff07;
  }
  *param_1 = uVar1;
  iVar2 = (int)(SUB168(SEXT816(-0x7fffffbfffffdfff) * SEXT816((long)DAT_00104028),8) + (long)DAT_00104028 >>
               0x19) - (int)((long)DAT_00104028 >> 0x3f);
  lVar3 = (long)DAT_00104040[iVar2];
  DAT_00104008 = (ulong)lVar4;
  DAT_00104040[iVar2] = uVar1;
  DAT_00104028 = (ulong)(lVar3 - lVar4);
  if ((long)DAT_00104028 < 1) {
    DAT_00104028 = DAT_00104028 + 0x7fffffaa;
  }
}
