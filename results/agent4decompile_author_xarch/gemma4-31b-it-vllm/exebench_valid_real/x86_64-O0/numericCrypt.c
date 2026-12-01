#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdbool.h>

static char DAT_00102000[] = "0123456789";

void numericCrypt(long param_1)
{
  int local_20;
  int local_1c;
  
  local_20 = 0;
  do {
    if (*(char *)(param_1 + local_20) == '\0') {
      return;
    }
    for (local_1c = 0; DAT_00102000[local_1c] != '\0'; local_1c = local_1c + 1) {
      if (*(char *)(param_1 + local_20) == DAT_00102000[local_1c]) {
        *(char *)(param_1 + local_20) = "01234567890"[local_1c];
        break;
      }
    }
    local_20 = local_20 + 1;
  } while( true );
}
