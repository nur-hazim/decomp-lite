#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdint.h>

typedef uint32_t uint;
typedef uint8_t byte;

char * sgml__utf8_get_char(char *param_1, uint *param_2)
{
  uint uVar1;
  
  uVar1 = (uint)(unsigned char)*param_1;
  if ((uVar1 & 0xe0) == 0xc0) {
    if (((byte)param_1[1] & 0xc0) == 0x80) {
      uVar1 = (uVar1 & 0x1f) << 6 | ((byte)param_1[1] & 0x3f);
      param_1 = param_1 + 2;
      goto LAB_00101156;
    }
LAB_00101171:
    if ((uVar1 & 0xfc) == 0xf8) {
      if (((((int)(unsigned char)param_1[1] & 0xc0U) == 0x80) && (((int)(unsigned char)param_1[2] & 0xc0U) == 0x80)) &&
         ((((int)(unsigned char)param_1[3] & 0xc0U) == 0x80 && (((byte)param_1[4] & 0xc0) == 0x80)))) {
        uVar1 = (uVar1 & 3) << 0x18 | ((int)(unsigned char)param_1[1] & 0x3fU) << 0x12 | ((byte)param_1[4] & 0x3f) |
                ((int)(unsigned char)param_1[2] & 0x3fU) << 0xc | ((int)(unsigned char)param_1[3] & 0x3fU) << 6;
        param_1 = param_1 + 5;
        goto LAB_00101156;
      }
    }
    else {
LAB_00101250:
      if (((((uVar1 & 0xfe) == 0xfc) && (((int)(unsigned char)param_1[1] & 0xc0U) == 0x80)) &&
          (((int)(unsigned char)param_1[2] & 0xc0U) == 0x80)) &&
         (((((int)(unsigned char)param_1[3] & 0xc0U) == 0x80 && (((int)(unsigned char)param_1[4] & 0xc0U) == 0x80)) &&
          (((unsigned char)param_1[5] & 0xc0U) == 0x80)))) {
        uVar1 = ((int)(unsigned char)param_1[3] & 0x3fU) << 0xc |
                (uVar1 & 1) << 0x1e | ((int)(unsigned char)param_1[1] & 0x3fU) << 0x18 | ((byte)param_1[5] & 0x3f) |
                ((int)(unsigned char)param_1[2] & 0x3fU) << 0x12 | ((int)(unsigned char)param_1[4] & 0x3fU) << 6;
        param_1 = param_1 + 6;
        goto LAB_00101156;
      }
    }
  }
  else {
    if ((uVar1 & 0xf0) == 0xe0) {
      if ((((int)(unsigned char)param_1[1] & 0xc0U) == 0x80) && (((byte)param_1[2] & 0xc0) == 0x80)) {
        uVar1 = (uVar1 & 0xf) << 0xc | ((int)(unsigned char)param_1[1] & 0x3fU) << 6 | ((byte)param_1[2] & 0x3f);
        param_1 = param_1 + 3;
        goto LAB_00101156;
      }
      goto LAB_00101250;
    }
    if ((uVar1 & 0xf8) != 0xf0) goto LAB_00101171;
    if (((((int)(unsigned char)param_1[1] & 0xc0U) == 0x80) && (((int)(unsigned char)param_1[2] & 0xc0U) == 0x80)) &&
       (((byte)param_1[3] & 0xc0) == 0x80)) {
      uVar1 = (uVar1 & 7) << 0x12 | ((int)(unsigned char)param_1[1] & 0x3fU) << 0xc | ((byte)param_1[3] & 0x3f) |
              ((int)(unsigned char)param_1[2] & 0x3fU) << 6;
      param_1 = param_1 + 4;
      goto LAB_00101156;
    }
  }
  param_1 = param_1 + 1;
LAB_00101156:
  *param_2 = uVar1;
  return param_1;
}
