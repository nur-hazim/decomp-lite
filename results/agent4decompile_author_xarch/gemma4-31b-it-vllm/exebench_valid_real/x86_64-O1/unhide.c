#include <string.h>
#include <stdlib.h>
#include <stdio.h>

void unhide(char *param_1)

{
  char cVar1;
  int iVar2;
  long in_FS_OFFSET;
  char local_1c [12];
  long local_10;
  
  local_10 = *(long *)(in_FS_OFFSET + 0x28);
  iVar2 = 0;
  local_1c[0] = '\x03';
  local_1c[1] = '\0';
  local_1c[2] = '\0';
  local_1c[3] = '\0';
  local_1c[4] = '\x01';
  local_1c[5] = '\0';
  local_1c[6] = '\0';
  local_1c[7] = '\0';
  local_1c[8] = '\x02';
  local_1c[9] = '\0';
  local_1c[10] = '\0';
  local_1c[0xb] = '\0';
  cVar1 = *param_1;
  while (cVar1 != '\0') {
    *param_1 = cVar1 - local_1c[(long)iVar2 * 4];
    iVar2 = iVar2 + 1;
    if (iVar2 == 3) {
      iVar2 = 0;
    }
    param_1 = param_1 + 1;
    cVar1 = *param_1;
  }
  if (local_10 == *(long *)(in_FS_OFFSET + 0x28)) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
