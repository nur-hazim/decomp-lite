#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdint.h>

typedef uint8_t byte;
typedef uint32_t uint;

byte * _PL__utf8_get_char(byte *param_1, uint *param_2)
{
  uint uVar1;
  
  uVar1 = (uint)(char)*param_1;
  if ((uVar1 & 0xe0) == 0xc0) {
    if ((param_1[1] & 0xc0) == 0x80) {
      uVar1 = (uVar1 & 0x1f) << 6 | (param_1[1] & 0x3f);
      param_1 = param_1 + 2;
      goto LAB_00101159;
    }
LAB_00101174:
    if ((uVar1 & 0xfc) == 0xf8) {
      if (((((int)(char)param_1[1] & 0xc0U) == 0x80) && (((int)(char)param_1[2] & 0xc0U) == 0x80))
         && ((((int)(char)param_1[3] & 0xc0U) == 0x80 && ((param_1[4] & 0xc0) == 0x80)))) {
        uVar1 = (uVar1 & 3) << 0x18 | ((int)(char)param_1[1] & 0x3fU) << 0x12 | (param_1[4] & 0x3f) |
                ((int)(char)param_1[2] & 0x3fU) << 0xc | ((int)(char)param_1[3] & 0x3fU) << 6;
        param_1 = param_1 + 5;
        goto LAB_00101159;
      }
    }
    else {
LAB_00101253:
      if (((((uVar1 & 0xfe) == 0xfc) && (((int)(char)param_1[1] & 0xc0U) == 0x80)) &&
          (((int)(char)param_1[2] & 0xc0U) == 0x80)) &&
         (((((int)(char)param_1[3] & 0xc0U) == 0x80 && (((int)(char)param_1[4] & 0xc0U) == 0x80)) &&
          ((param_1[5] & 0xc0) == 0x80)))) {
        uVar1 = (uVar1 & 1) << 0x1e | ((int)(char)param_1[1] & 0x3fU) << 0x18 | (param_1[5] & 0x3f) |
                ((int)(char)param_1[2] & 0x3fU) << 0x12 | ((int)(char)param_1[3] & 0x3fU) << 0xc |
                ((int)(char)param_1[4] & 0x3fU) << 6;
        param_1 = param_1 + 6;
        goto LAB_00101159;
      }
    }
  }
  else {
    if ((uVar1 & 0xf0) == 0xe0) {
      if ((((int)(char)param_1[1] & 0xc0U) == 0x80) && ((param_1[2] & 0xc0) == 0x80)) {
        uVar1 = (uVar1 & 0xf) << 0xc | ((int)(char)param_1[1] & 0x3fU) << 6 | (param_1[2] & 0x3f);
        param_1 = param_1 + 3;
        goto LAB_00101159;
      }
      goto LAB_00101253;
    }
    if ((uVar1 & 0xf8) != 0xf0) goto LAB_00101174;
    if (((((int)(char)param_1[1] & 0xc0U) == 0x80) && (((int)(char)param_1[2] & 0xc0U) == 0x80)) &&
       ((param_1[3] & 0xc0) == 0x80)) {
      uVar1 = (uVar1 & 7) << 0x12 | ((int)(char)param_1[1] & 0x3fU) << 0xc | (param_1[3] & 0x3f) |
              ((int)(char)param_1[2] & 0x3fU) << 6;
      param_1 = param_1 + 4;
      goto LAB_00101159;
    }
  }
  uVar1 = (uint)*param_1;
  param_1 = param_1 + 1;
LAB_00101159:
  *param_2 = uVar1;
  return param_1;
}
