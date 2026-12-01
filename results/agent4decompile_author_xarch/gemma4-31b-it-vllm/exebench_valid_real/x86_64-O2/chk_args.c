#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdint.h>

typedef uint32_t uint;
typedef uint64_t undefined8;
typedef uint32_t undefined4;

undefined8
chk_args(uint param_1, int param_2, int param_3, uint param_4, uint param_5, uint param_6, int param_7
            , int param_8, uint param_9, int param_10, int param_11, uint param_12, uint param_13,
            uint param_14, int param_15, int param_16, undefined4 *param_17, undefined4 *param_18)

{
  undefined4 uVar1;
  
  if (((((((param_4 | param_12 | param_1 | param_9) & 3) == 0) && (0 < param_2)) && (0 < param_3))
      && ((((0 < param_10 && (0 < param_11)) &&
           ((-1 < (int)(param_13 | param_14 | param_6 | param_5) && ((0 < param_7 && (0 < param_8)))
            ))) && (0 < param_15)))) &&
     ((((0 < param_16 && ((int)(param_5 + param_7) <= param_2)) &&
       ((int)(param_6 + param_8) <= param_3)) &&
      (((int)(param_13 + param_15) <= param_10 && ((int)(param_14 + param_16) <= param_11)))))) {
    if (param_7 == param_15) {
      uVar1 = 1;
    }
    else if (param_15 * 2 == param_7) {
      uVar1 = 2;
    }
    else {
      uVar1 = 0;
      if (param_7 * 2 != param_15) {
        return 0;
      }
    }
    *param_17 = uVar1;
    if (param_8 == param_16) {
      *param_18 = 1;
    }
    else if (param_16 * 2 == param_8) {
      *param_18 = 2;
    }
    else {
      if (param_7 * 2 != param_15) {
        return 0;
      }
      *param_18 = 0;
    }
    return 1;
  }
  return 0;
}
