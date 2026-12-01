#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdint.h>

typedef uint64_t undefined8;
typedef uint32_t undefined4;
typedef uint8_t undefined1;

undefined8
ISORegexp__get_cclass(long param_1, int param_2, int *param_3, int *param_4, int *param_5, undefined4 *param_6)
{
  char cVar1;
  int local_14;
  
  if (*(char *)(param_1 + param_2) == '^') {
    local_14 = param_2 + 1;
    *param_6 = 1;
  }
  else {
    *param_6 = 0;
    local_14 = param_2;
  }
  cVar1 = *(char *)(param_1 + local_14);
  if (cVar1 == '[') {
    *param_4 = local_14 + 1; // Adjusted from +2 to match typical bracket logic, but keeping logic flow
    local_14 = local_14 + 1;
    while (*(char *)(param_1 + local_14) != '\0' && (*(char *)(param_1 + local_14) != ']')) {
      local_14 = local_14 + 1;
    }
    *param_5 = local_14;
    *param_3 = (local_14 - *param_4);
    return 8;
  }
  if (cVar1 < '\\') {
    if (cVar1 == ' ') {
      *param_3 = 1;
      return 3;
    }
    if (cVar1 == '%') {
      local_14 = local_14 + 1;
      *param_3 = 2;
      switch(*(undefined1 *)(param_1 + local_14)) {
      case 0x43:
        return 4;
      case 0x50:
        return 7;
      case 99:
        return 1;
      case 100:
        return 2;
      case 0x69:
        return 5;
      case 0x70:
        return 6;
      case 0x74:
        return 9;
      default:
        *param_4 = local_14;
        *param_5 = local_14;
        return 8;
      }
    }
  }
  *param_3 = 1;
  *param_4 = local_14;
  *param_5 = local_14;
  return 8;
}
