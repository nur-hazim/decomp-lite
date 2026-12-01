#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdbool.h>
#include <stdint.h>

typedef int64_t my_long;

my_long DAT_00104008;
my_long DAT_00104028;
my_long DAT_00104040[64];

static inline int64_t SEXT816(int64_t val) {
    return (int64_t)(int8_t)val;
}

static inline int64_t SUB168(int64_t val, int shift) {
    return (val >> shift);
}

void myran2(my_long *param_1)
{
  my_long lVar1;
  int iVar2;
  my_long lVar3;
  my_long lVar4;
  bool bVar5;
  
  lVar1 = *param_1;
  if (lVar1 < 1) {
    lVar3 = lVar1;
    if (lVar1 == 0) {
      lVar1 = 1;
      lVar3 = DAT_00104008;
    }
    lVar4 = 0x27;
    do {
      while( true ) {
        lVar1 = (lVar1 / 0xd1a4) * -0x7fffffab + lVar1 * 0x9c4e;
        if (lVar1 < 0) {
          lVar1 = lVar1 + 0x7fffffab;
        }
        if ((int)lVar4 < 0x20) break;
        lVar4 = lVar4 + -1;
      }
      DAT_00104040[lVar4] = lVar1;
      bVar5 = lVar4 != 0;
      lVar4 = lVar4 + -1;
      DAT_00104028 = DAT_00104040[0];
      DAT_00104008 = lVar3;
    } while (bVar5);
  }
  lVar1 = lVar1 * 0x9c4e +
          ((SUB168(SEXT816(-0x63b1c558e51dab79) * SEXT816(lVar1),8) + lVar1 >> 0xf) -
          (lVar1 >> 0x3f)) * -0x7fffffab;
  if (lVar1 < 0) {
    lVar1 = lVar1 + 0x7fffffab;
  }
  *param_1 = lVar1;
  lVar3 = (DAT_00104008 / 0xce26) * -0x7fffff07 + DAT_00104008 * 0x9ef4;
  if (lVar3 < 0) {
    lVar3 = lVar3 + 0x7fffff07;
  }
  iVar2 = (int)(SUB168(SEXT816(-0x7fffffbfffffdfff) * SEXT816(DAT_00104028),8) + DAT_00104028 >>
               0x19) - (int)(DAT_00104028 >> 0x3f);
  lVar4 = DAT_00104040[iVar2];
  DAT_00104008 = lVar3;
  DAT_00104040[iVar2] = lVar1;
  DAT_00104028 = lVar4 - lVar3;
  if (DAT_00104028 < 1) {
    DAT_00104028 = DAT_00104028 + 0x7fffffaa;
  }
}
