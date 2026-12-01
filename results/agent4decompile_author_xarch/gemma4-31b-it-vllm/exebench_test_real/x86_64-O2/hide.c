#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdint.h>

typedef uint32_t undefined4;
typedef uint64_t undefined8;

extern uint64_t DAT_00102000;

void __stack_chk_fail(void);

void hide(char *param_1)
{
  int iVar1;
  undefined4 uVar2;
  char cVar3;
  long in_FS_OFFSET = 0; // Placeholder for FS segment base
  undefined8 local_20;
  undefined4 local_18;
  long local_10;
  
  cVar3 = *param_1;
  // In a real binary, in_FS_OFFSET is handled by the OS/Compiler for stack canaries
  // We simulate the logic provided by the decompiler
  local_10 = 0; 
  local_18 = 2;
  local_20 = DAT_00102000;
  
  if (cVar3 != '\0') {
    uVar2 = 3;
    iVar1 = 0;
    while(1) {
      iVar1 = iVar1 + 1;
      *param_1 = cVar3 + (char)uVar2;
      if (iVar1 == 3) {
        iVar1 = 0;
      }
      param_1 = param_1 + 1;
      cVar3 = *param_1;
      if (cVar3 == '\0') break;
      uVar2 = *(undefined4 *)((uint8_t *)&local_20 + (uintptr_t)iVar1 * 4);
    }
  }
  
  if (local_10 != 0) {
    __stack_chk_fail();
  }
}
