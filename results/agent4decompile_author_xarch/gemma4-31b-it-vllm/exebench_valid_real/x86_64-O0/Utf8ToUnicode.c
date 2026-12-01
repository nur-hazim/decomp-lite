#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdint.h>

typedef uint32_t uint;
typedef uint64_t ulong;
typedef uint64_t undefined8;
typedef uint32_t undefined4;

undefined8 Utf8ToUnicode(char *param_1, uint *param_2, undefined4 *param_3, ulong param_4)
{
  char cVar1;
  
  cVar1 = *param_1;
  if (((int)cVar1 & 0xf8U) == 0xf0) {
    if (((param_4 < 4) || (((int)param_1[1] & 0xc0U) != 0x80)) ||
       ((((int)param_1[2] & 0xc0U) != 0x80 || (((int)param_1[3] & 0xc0U) != 0x80)))) {
      return 2;
    }
    *param_3 = 4;
    *param_2 = (uint)((int)cVar1 & 7U) | *param_2;
    *param_2 = *param_2 << 6;
    *param_2 = (uint)((int)param_1[1] & 0x3fU) | *param_2;
    *param_2 = *param_2 << 6;
    *param_2 = (uint)((int)param_1[2] & 0x3fU) | *param_2;
    *param_2 = *param_2 << 6;
    *param_2 = (uint)((int)param_1[3] & 0x3fU) | *param_2;
  }
  else if (((int)cVar1 & 0xf0U) == 0xe0) {
    if (((param_4 < 3) || (((int)param_1[1] & 0xc0U) != 0x80)) ||
       (((int)param_1[2] & 0xc0U) != 0x80)) {
      return 2;
    }
    *param_3 = 3;
    *param_2 = (uint)((int)cVar1 & 0xfU) | *param_2;
    *param_2 = *param_2 << 6;
    *param_2 = (uint)((int)param_1[1] & 0x3fU) | *param_2;
    *param_2 = *param_2 << 6;
    *param_2 = (uint)((int)param_1[2] & 0x3fU) | *param_2;
  }
  else if (((int)cVar1 & 0xe0U) == 0xc0) {
    if ((param_4 < 2) || (((int)param_1[1] & 0xc0U) != 0x80)) {
      return 2;
    }
    *param_3 = 2;
    *param_2 = (uint)((int)cVar1 & 0x1fU) | *param_2;
    *param_2 = *param_2 << 6;
    *param_2 = (uint)((int)param_1[1] & 0x3fU) | *param_2;
  }
  else {
    if (cVar1 < '\0') {
      return 1;
    }
    *param_3 = 1;
    *param_2 = (uint)((int)cVar1);
  }
  return 0;
}
