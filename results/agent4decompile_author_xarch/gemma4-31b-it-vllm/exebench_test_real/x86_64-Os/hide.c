#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdint.h>

void __stack_chk_fail(void);

void hide(char *param_1)
{
  int iVar1;
  long lVar2;
  uint64_t local_1c;
  uint32_t local_14;
  long local_10;
  
  // In a real binary, in_FS_OFFSET is a constant offset to the thread pointer.
  // For compilation, we simulate the stack canary check.
  long in_FS_OFFSET = 0; 
  
  local_10 = *(long *)(0x28); // This is a placeholder for the actual canary read
  local_14 = 2;
  local_1c = 0x100000003;
  iVar1 = 0;
  for (; *param_1 != '\0'; param_1 = param_1 + 1) {
    lVar2 = (long)iVar1;
    iVar1 = iVar1 + 1;
    *param_1 = *param_1 + (char)*(uint32_t *)((uintptr_t)&local_1c + lVar2 * 4);
    if (iVar1 == 3) {
      iVar1 = 0;
    }
  }
  if (local_10 != *(long *)(0x28)) {
    __stack_chk_fail();
  }
  return;
}
