#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdbool.h>
#include <stdint.h>

typedef uint8_t byte;

void __stack_chk_fail(void);

void convertidor(long param_1, char *param_2)
{
  char *pcVar1;
  bool bVar2;
  long lVar3;
  uint32_t uVar4;
  long lVar5;
  char *pcVar6;
  long in_FS_OFFSET = 0; // Placeholder for FS offset
  bool bVar7;
  char local_61 [81];
  long local_10;
  
  // In a real binary, in_FS_OFFSET is handled by the compiler/OS for stack canaries
  // We simulate the logic or remove the canary check for compilability
  local_10 = 0; 

  bVar7 = -1 < param_1;
  if (!bVar7) {
    param_1 = -param_1;
  }
  lVar3 = 0;
  do {
    lVar5 = lVar3;
    local_61[lVar5 + 1] = ((byte)param_1 & 1) + 0x30;
    bVar2 = 1 < param_1;
    lVar3 = lVar5 + 1;
    param_1 = param_1 >> 1;
  } while (bVar2);
  uVar4 = (uint32_t)(int)lVar5 + 2;
  local_61[(long)((int)lVar5 + 1) + 1] = (-bVar7 & 0xf3U) + 0x2d;
  lVar3 = (long)(int)uVar4;
  pcVar6 = param_2;
  do {
    pcVar1 = local_61 + lVar3;
    lVar3 = lVar3 - 1;
    *pcVar6 = *pcVar1;
    pcVar6 = pcVar6 + 1;
  } while ((int)lVar3 != -1);
  param_2[uVar4] = '\0';

  return;
}
