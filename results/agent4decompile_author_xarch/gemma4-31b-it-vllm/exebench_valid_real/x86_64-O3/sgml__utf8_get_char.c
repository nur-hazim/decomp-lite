#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdint.h>

typedef uint32_t uint;
typedef uint8_t byte;

char * sgml__utf8_get_char(char *param_1, uint *param_2)
{
  char *pcVar1;
  uint uVar2;
  
  uVar2 = (uint)(unsigned char)*param_1;
  if ((uVar2 & 0xe0) == 0xc0) {
    if (((byte)param_1[1] & 0xc0) == 0x80) {
      pcVar1 = param_1 + 2;
      uVar2 = ((uVar2 & 0x1f) << 6) | ((byte)param_1[1] & 0x3f);
      goto LAB_00101154;
    }
  }
  else if ((uVar2 & 0xf0) == 0xe0) {
    if ((((int)(unsigned char)param_1[1] & 0xc0U) == 0x80) && (((byte)param_1[2] & 0xc0) == 0x80)) {
      pcVar1 = param_1 + 3;
      uVar2 = ((uVar2 & 0xf) << 0xc) | (((int)(unsigned char)param_1[1] & 0x3fU) << 6) | ((byte)param_1[2] & 0x3f);
      goto LAB_00101154;
    }
  }
  else if ((uVar2 & 0xf8) == 0xf0) {
    if (((((int)(unsigned char)param_1[1] & 0xc0U) == 0x80) && (((int)(unsigned char)param_1[2] & 0xc0U) == 0x80)) &&
       (((byte)param_1[3] & 0xc0) == 0x80)) {
      pcVar1 = param_1 + 4;
      uVar2 = ((uVar2 & 7) << 0x12) | (((int)(unsigned char)param_1[1] & 0x3fU) << 0xc) | ((byte)param_1[3] & 0x3f) |
              (((int)(unsigned char)param_1[2] & 0x3fU) << 6);
      goto LAB_00101154;
    }
  }
  else if ((uVar2 & 0xfc) == 0xf8) {
    if (((((int)(unsigned char)param_1[1] & 0xc0U) == 0x80) && (((int)(unsigned char)param_1[2] & 0xc0U) == 0x80)) &&
       ((((int)(unsigned char)param_1[3] & 0xc0U) == 0x80 && (((byte)param_1[4] & 0xc0) == 0x80)))) {
      pcVar1 = param_1 + 5;
      uVar2 = ((uVar2 & 3) << 0x18) | (((int)(unsigned char)param_1[1] & 0x3fU) << 0x12) | ((byte)param_1[4] & 0x3f) |
              (((int)(unsigned char)param_1[2] & 0x3fU) << 0xc) | (((int)(unsigned char)param_1[3] & 0x3fU) << 6);
      goto LAB_00101154;
    }
  }
  else if (((((uVar2 & 0xfe) == 0xfc) && (((int)(unsigned char)param_1[1] & 0xc0U) == 0x80)) &&
           (((int)(unsigned char)param_1[2] & 0xc0U) == 0x80)) &&
          (((((int)(unsigned char)param_1[3] & 0xc0U) == 0x80 && (((int)(unsigned char)param_1[4] & 0xc0U) == 0x80)) &&
           (((unsigned char)param_1[5] & 0xc0U) == 0x80)))) {
    pcVar1 = param_1 + 6;
    uVar2 = (((int)(unsigned char)param_1[3] & 0x3fU) << 0xc) |
            ((uVar2 & 1) << 0x1e) | (((int)(unsigned char)param_1[1] & 0x3fU) << 0x18) | ((byte)param_1[5] & 0x3f) |
            (((int)(unsigned char)param_1[2] & 0x3fU) << 0x12) | (((int)(unsigned char)param_1[4] & 0x3fU) << 6);
    goto LAB_00101154;
  }
  pcVar1 = param_1 + 1;
LAB_00101154:
  *param_2 = uVar2;
  return pcVar1;
}
