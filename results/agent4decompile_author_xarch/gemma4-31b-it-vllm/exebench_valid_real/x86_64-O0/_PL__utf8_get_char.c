#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdint.h>

typedef uint8_t byte;
typedef uint32_t uint;

byte * _PL__utf8_get_char(byte *param_1, uint *param_2)
{
  if ((((int)(char)*param_1 & 0xe0U) == 0xc0) && (((int)(char)param_1[1] & 0xc0U) == 0x80)) {
    *param_2 = ((int)(char)*param_1 & 0x1fU) << 6 | (int)(char)param_1[1] & 0x3fU;
    param_1 = param_1 + 2;
  }
  else if ((((int)(char)*param_1 & 0xf0U) == 0xe0) &&
          ((((int)(char)param_1[1] & 0xc0U) == 0x80 && (((int)(char)param_1[2] & 0xc0U) == 0x80))))
  {
    *param_2 = ((int)(char)param_1[1] & 0x3fU) << 6 | ((int)(char)*param_1 & 0xfU) << 0xc |
               (int)(char)param_1[2] & 0x3fU;
    param_1 = param_1 + 3;
  }
  else if ((((int)(char)*param_1 & 0xf8U) == 0xf0) &&
          (((((int)(char)param_1[1] & 0xc0U) == 0x80 && (((int)(char)param_1[2] & 0xc0U) == 0x80))
           && (((int)(char)param_1[3] & 0xc0U) == 0x80)))) {
    *param_2 = ((int)(char)*param_1 & 7U) << 0x12 | ((int)(char)param_1[1] & 0x3fU) << 0xc |
               ((int)(char)param_1[2] & 0x3fU) << 6 | (int)(char)param_1[3] & 0x3fU;
    param_1 = param_1 + 4;
  }
  else if (((((int)(char)*param_1 & 0xfcU) == 0xf8) && (((int)(char)param_1[1] & 0xc0U) == 0x80)) &&
          ((((int)(char)param_1[2] & 0xc0U) == 0x80 &&
           ((((int)(char)param_1[3] & 0xc0U) == 0x80 && (((int)(char)param_1[4] & 0xc0U) == 0x80))))
          )) {
    *param_2 = ((int)(char)*param_1 & 3U) << 0x18 | ((int)(char)param_1[1] & 0x3fU) << 0x12 |
               ((int)(char)param_1[2] & 0x3fU) << 0xc | ((int)(char)param_1[3] & 0x3fU) << 6 |
               (int)(char)param_1[4] & 0x3fU;
    param_1 = param_1 + 5;
  }
  else if ((((int)(char)*param_1 & 0xfeU) == 0xfc) &&
          ((((((int)(char)param_1[1] & 0xc0U) == 0x80 && (((int)(char)param_1[2] & 0xc0U) == 0x80))
            && (((int)(char)param_1[3] & 0xc0U) == 0x80)) &&
           ((((int)(char)param_1[4] & 0xc0U) == 0x80 && (((int)(char)param_1[5] & 0xc0U) == 0x80))))
          )) {
    *param_2 = ((int)(char)*param_1 & 1U) << 0x1e | ((int)(char)param_1[1] & 0x3fU) << 0x18 |
               ((int)(char)param_1[2] & 0x3fU) << 0x12 | ((int)(char)param_1[3] & 0x3fU) << 0xc |
               ((int)(char)param_1[4] & 0x3fU) << 6 | (int)(char)param_1[5] & 0x3fU;
    param_1 = param_1 + 6;
  }
  else {
    *param_2 = (uint)*param_1;
    param_1 = param_1 + 1;
  }
  return param_1;
}
