#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdint.h>
#include <stdbool.h>

typedef uint64_t undefined8;
typedef uint32_t undefined4;

undefined8 parse_uuid(char *param_1, long param_2)
{
  char cVar1;
  int iVar2;
  char *pcVar3;
  char *local_20;
  int local_14;
  int local_10;
  int local_c;
  
  local_14 = 0;
  for (local_10 = 0; local_20 = param_1, local_10 < 4; local_10 = local_10 + 1) {
    *(undefined4 *)(param_2 + (long)local_10 * 4) = 0;
  }
  do {
    while( true ) {
      cVar1 = *local_20;
      if (cVar1 == '\0') {
        if (local_14 == 0x20) {
          return 1;
        }
        return 0;
      }
      if ((cVar1 < '0') || ('9' < cVar1)) break;
      local_c = cVar1 - 0x30;
      
      if (local_14 < 0x20) {
        iVar2 = local_14;
        if (local_14 < 0) {
          iVar2 = local_14 + 7;
        }
        *(int *)(param_2 + (long)(iVar2 >> 3) * 4) = *(int *)(param_2 + (long)(iVar2 >> 3) * 4) << 4;
        iVar2 = local_14;
        if (local_14 < 0) {
          iVar2 = local_14 + 7;
        }
        *(int *)(param_2 + (long)(iVar2 >> 3) * 4) =
             local_c + *(int *)(param_2 + (long)(iVar2 >> 3) * 4);
      }
      local_14 = local_14 + 1;
      local_20 = local_20 + 1;
    }
    if (('`' < cVar1) && (cVar1 < 'g')) {
      local_c = cVar1 - 0x57;
      if (local_14 < 0x20) {
        iVar2 = local_14;
        if (local_14 < 0) {
          iVar2 = local_14 + 7;
        }
        *(int *)(param_2 + (long)(iVar2 >> 3) * 4) = *(int *)(param_2 + (long)(iVar2 >> 3) * 4) << 4;
        iVar2 = local_14;
        if (local_14 < 0) {
          iVar2 = local_14 + 7;
        }
        *(int *)(param_2 + (long)(iVar2 >> 3) * 4) =
             local_c + *(int *)(param_2 + (long)(iVar2 >> 3) * 4);
      }
      local_14 = local_14 + 1;
      local_20 = local_20 + 1;
      continue;
    }
    if (('@' < cVar1) && (cVar1 < 'G')) {
      local_c = cVar1 - 0x37;
      if (local_14 < 0x20) {
        iVar2 = local_14;
        if (local_14 < 0) {
          iVar2 = local_14 + 7;
        }
        *(int *)(param_2 + (long)(iVar2 >> 3) * 4) = *(int *)(param_2 + (long)(iVar2 >> 3) * 4) << 4;
        iVar2 = local_14;
        if (local_14 < 0) {
          iVar2 = local_14 + 7;
        }
        *(int *)(param_2 + (long)(iVar2 >> 3) * 4) =
             local_c + *(int *)(param_2 + (long)(iVar2 >> 3) * 4);
      }
      local_14 = local_14 + 1;
      local_20 = local_20 + 1;
      continue;
    }
    pcVar3 = strchr(":. -",(int)cVar1);
    local_20 = local_20 + 1;
    if (pcVar3 == (char *)0x0) {
      return 0;
    }
  } while( true );
}
