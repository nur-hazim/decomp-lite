#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdint.h>

typedef uint64_t undefined8;
typedef uint32_t undefined4;

extern uint64_t DAT_00102000;

void __stack_chk_fail(void);

void unhide(char *param_1)
{
  char *pcVar1;
  char cVar2;
  undefined8 uVar3;
  undefined4 uVar4;
  int iVar5;
  long in_FS_OFFSET = 0; // Simplified for compilation, usually handled by compiler
  undefined8 local_20;
  undefined4 local_18;
  long local_10;
  
  uVar3 = DAT_00102000;
  local_10 = *(long *)(in_FS_OFFSET + 0x28);
  local_18 = 2;
  local_20 = DAT_00102000;
  cVar2 = *param_1;
  if (cVar2 != '\0') {
    uVar4 = 3;
    iVar5 = 0;
    do {
      iVar5 = iVar5 + 1;
      *param_1 = cVar2 - (char)uVar4;
      if (iVar5 == 3) {
        pcVar1 = param_1 + 1;
        param_1 = param_1 + 1;
        if (*pcVar1 == '\0') break;
        ((char *)&local_20)[0] = (char)uVar3;
        iVar5 = 1;
        *param_1 = *pcVar1 - (char)local_20;
      }
      cVar2 = param_1[1];
      param_1 = param_1 + 1;
      if (cVar2 == '\0') break;
      uVar4 = *(undefined4 *)((uintptr_t)&local_20 + (uintptr_t)iVar5 * 4);
    } while( 1 );
  }
  if (local_10 == *(long *)(in_FS_OFFSET + 0x28)) {
    return;
  }
  local_20 = uVar3;
  __stack_chk_fail();
}
