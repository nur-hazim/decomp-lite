#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdbool.h>

void murcielagoCrypt(long param_1)
{
  int local_20;
  int local_1c;
  
  local_20 = 0;
  do {
    if (*(char *)(param_1 + local_20) == '\0') {
      return;
    }
    for (local_1c = 0; "MURCIELAGOmurcielago"[local_1c] != '\0'; local_1c = local_1c + 1) {
      if (*(char *)(param_1 + local_20) == "MURCIELAGOmurcielago"[local_1c]) {
        *(char *)(param_1 + local_20) = "01234567890123456789"[local_1c];
        break;
      }
    }
    local_20 = local_20 + 1;
  } while( true );
}
