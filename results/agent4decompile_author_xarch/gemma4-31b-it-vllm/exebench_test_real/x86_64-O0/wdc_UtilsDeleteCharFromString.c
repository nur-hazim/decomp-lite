#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdint.h>

void wdc_UtilsDeleteCharFromString(long param_1, int param_2, char param_3)
{
  int local_10;
  int local_c;
  char *str = (char *)param_1;
  
  local_c = 0;
  if ((param_1 != 0) && (param_2 != 0)) {
    for (local_10 = 0; (local_10 < param_2 && (str[local_10] != '\0'));
        local_10 = local_10 + 1) {
      if (param_3 != str[local_10]) {
        str[local_c] = str[local_10];
        local_c = local_c + 1;
      }
    }
    str[local_c] = 0;
  }
  return;
}
