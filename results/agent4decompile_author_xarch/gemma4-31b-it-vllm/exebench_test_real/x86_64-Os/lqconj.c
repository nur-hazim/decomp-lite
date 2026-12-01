#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdint.h>

typedef uint64_t undefined8;
typedef uint32_t uint;
typedef uint64_t ulong;

typedef struct {
    uint _0_4_;
    uint _4_4_;
} DAT_TYPE;

DAT_TYPE DAT_00102000 = {0, 0};

static inline uint64_t CONCAT44(uint high, uint low) {
    return ((uint64_t)high << 32) | low;
}

undefined8 * lqconj(undefined8 *param_1, undefined8 *param_2)
{
  uint uVar1;
  uint uVar2;
  
  uVar2 = DAT_00102000._4_4_;
  uVar1 = DAT_00102000._0_4_;
  *param_2 = *param_1;
  param_2[1] = CONCAT44((uint)((ulong)param_1[1] >> 0x20) ^ uVar2, (uint)param_1[1] ^ uVar1);
  param_2[2] = CONCAT44((uint)((ulong)param_1[2] >> 0x20) ^ uVar2, (uint)param_1[2] ^ uVar1);
  param_2[3] = CONCAT44((uint)((ulong)param_1[3] >> 0x20) ^ uVar2, (uint)param_1[3] ^ uVar1);
  return param_2;
}
