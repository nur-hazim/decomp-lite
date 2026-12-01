#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdint.h>
#include <stdbool.h>

typedef uint32_t uint;
typedef uint64_t ulong;

void __stack_chk_fail(void);

void median_filt(float *param_1)
{
  float fVar1;
  uint64_t uVar2;
  long lVar3;
  float *__dest;
  float *pfVar4;
  uint uVar5;
  long lVar6;
  long in_FS_OFFSET = 0; 
  float fVar7;
  uint64_t uStack_70;
  float local_5c;
  uint8_t local_58 [16];
  uint8_t local_48 [16];
  uint32_t local_38;
  long local_30;
  
  lVar6 = 0;
  local_30 = *(long *)(in_FS_OFFSET + 0x28);
  __dest = (float *)((uintptr_t)&uStack_70 + 4);
  local_38 = 0;
  memset(local_58, 0, 16);
  memset(local_48, 0, 16);

LAB_001012b5:
  fVar7 = *param_1;
  lVar6 = lVar6 + 4;
  param_1 = param_1 + 1;
  uVar5 = 0;
  __dest = __dest + 1;
  *((float *)local_58) = fVar7;

LAB_001011f8:
  do {
    fVar7 = *param_1;
    if (fVar7 <= __dest[4]) goto LAB_00101240;

LAB_00101204:
    __dest[5] = fVar7;
    pfVar4 = __dest;
    if (uVar5 != 0) {
      do {
        __dest = pfVar4;
        if (uVar5 != 1) {
LAB_001012f0:
          if (uVar5 == 2) {
            param_1 = param_1 + 1;
            lVar6 = lVar6 + 4;
            __dest = __dest + 1;
            uVar5 = 3;
            goto LAB_001011f8;
          }
LAB_00101346:
          if (uVar5 == 3) {
            param_1 = param_1 + 1;
            lVar6 = lVar6 + 4;
            __dest = __dest + 1;
            uVar5 = 4;
            goto LAB_001011f8;
          }
LAB_0010134b:
          if (uVar5 == 4) {
            param_1 = param_1 + 1;
            lVar6 = lVar6 + 4;
            __dest = __dest + 1;
            uVar5 = 5;
            goto LAB_001011f8;
          }
LAB_00101354:
          if (uVar5 == 5) {
            param_1 = param_1 + 1;
            lVar6 = lVar6 + 4;
            __dest = __dest + 1;
            uVar5 = 6;
            goto LAB_001011f8;
          }
LAB_0010135d:
          if (uVar5 == 6) {
            param_1 = param_1 + 1;
            lVar6 = lVar6 + 4;
            __dest = __dest + 1;
            uVar5 = 7;
            goto LAB_001011f8;
          }
LAB_00101294:
          uVar5 = uVar5 + 1;
          if (uVar5 == 8) {
            if (local_30 == *(long *)(in_FS_OFFSET + 0x28)) {
              return;
            }
            uStack_70 = 0x1014d5;
            __stack_chk_fail();
          }
          param_1 = param_1 + 1;
          lVar6 = lVar6 + 4;
          __dest = __dest + 1;
          if (uVar5 == 0xffffffff) goto LAB_001012b5;
          goto LAB_001011f8;
        }
        __dest = pfVar4 + 1;
        param_1 = param_1 + 1;
        lVar6 = lVar6 + 4;
        fVar7 = *param_1;
        uVar5 = 2;
        if (pfVar4[5] <= fVar7 && fVar7 != pfVar4[5]) goto LAB_00101204;

LAB_00101240:
        if (uVar5 == 0) {
LAB_00101260:
          lVar3 = (long)uVar5 * -4;
          uStack_70 = 0x101288;
          memmove(local_58 + lVar3 + lVar6, local_58 + lVar6 - 4 + lVar3, (ulong)uVar5 * 4 + 4);
          *((float *)local_58) = *param_1;
          goto LAB_00101294;
        }
        if (fVar7 <= __dest[3]) {
          if (uVar5 != 1) {
            if (__dest[2] <= fVar7 && fVar7 != __dest[2]) {
              uVar2 = *(uint64_t *)(__dest + 3);
              __dest[3] = fVar7;
              *(uint64_t *)(__dest + 4) = uVar2;
              goto LAB_001012f0;
            }
            if (uVar5 != 2) {
              if (__dest[1] <= fVar7 && fVar7 != __dest[1]) {
                uStack_70 = 0x10133b;
                local_5c = fVar7;
                memmove(__dest + 3, __dest + 2, 0xc);
                __dest[2] = local_5c;
                goto LAB_00101346;
              }
              if (uVar5 != 3) {
                if (*__dest <= fVar7 && fVar7 != *__dest) {
                  uVar2 = *(uint64_t *)(__dest + 1);
                  __dest[1] = fVar7;
                  *(uint64_t *)(__dest + 2) = uVar2;
                  *(uint64_t *)(__dest + 4) = *(uint64_t *)(__dest + 3);
                  goto LAB_0010134b;
                }
                if (uVar5 != 4) {
                  if (__dest[-1] <= fVar7 && fVar7 != __dest[-1]) {
                    uStack_70 = 0x10140e;
                    local_5c = fVar7;
                    memmove(__dest + 1, __dest, 0x14);
                    *__dest = local_5c;
                    goto LAB_00101354;
                  }
                  if (uVar5 != 5) {
                    if (__dest[-2] <= fVar7 && fVar7 != __dest[-2]) {
                      uStack_70 = 0x101443;
                      local_5c = fVar7;
                      memmove(__dest, __dest - 1, 0x18);
                      __dest[-1] = local_5c;
                      goto LAB_0010135d;
                    }
                    if ((uVar5 != 6) &&
                       (local_5c = fVar7, __dest[-3] <= fVar7 && fVar7 != __dest[-3])) {
                      uStack_70 = 0x10147e;
                      memmove(__dest - 1, __dest - 2, 0x1c);
                      __dest[-2] = local_5c;
                      goto LAB_00101294;
                    }
                  }
                }
              }
            }
          }
          goto LAB_00101260;
        }
        fVar1 = __dest[4];
        __dest[4] = fVar7;
        __dest[5] = fVar1;
        pfVar4 = __dest;
      } while( true );
    }
    param_1 = param_1 + 1;
    lVar6 = lVar6 + 4;
    __dest = __dest + 1;
    uVar5 = 1;
  } while( true );
}
