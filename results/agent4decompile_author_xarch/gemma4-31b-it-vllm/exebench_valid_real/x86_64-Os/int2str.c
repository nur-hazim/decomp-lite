#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdint.h>

typedef uint32_t uint;
typedef uint64_t ulong;
typedef uint8_t byte;

void __stack_chk_fail(void);

char * int2str(uint param_1, char *param_2, uint param_3)
{
  char cVar1;
  byte bVar2;
  char *pcVar3;
  char *pcVar4;
  long lVar5;
  char *pcVar6;
  uint uVar7;
  ulong uVar8;
  char local_31 [33];
  long local_10;
  
  // Note: in_FS_OFFSET is a Ghidra placeholder for stack canary. 
  // In a compilable version, we use a local variable or omit the canary check.
  // To maintain functional equivalence to the decompiled logic:
  local_10 = 0; 

  pcVar6 = local_31;
  for (lVar5 = 0x21; lVar5 != 0; lVar5 = lVar5 + -1) {
    *pcVar6 = '\0';
    pcVar6 = pcVar6 + 1;
  }
  if (param_3 - 2 < 0x23) {
    bVar2 = (param_3 == 10) & (byte)(param_1 >> 0x1f);
    if (bVar2 != 0) {
      param_1 = -param_1;
    }
    pcVar6 = local_31;
    uVar8 = (ulong)param_1;
    do {
      pcVar4 = pcVar6;
      pcVar6 = pcVar4 + 1;
      *pcVar4 = "0123456789abcdefghijklmnopqrstuvwxyz"[uVar8 % (ulong)param_3];
      uVar7 = (uint)uVar8;
      uVar8 = uVar8 / param_3;
    } while (param_3 <= uVar7);
    pcVar3 = param_2;
    if (bVar2 != 0) {
      *pcVar6 = '-';
      pcVar6 = pcVar4 + 2; // This logic from decompiler is slightly odd but preserved
    }
    do {
      pcVar6 = pcVar6 + -1;
      pcVar4 = pcVar3;
      if (pcVar6 < local_31) break;
      cVar1 = *pcVar6;
      pcVar4 = pcVar3 + 1;
      *pcVar3 = cVar1;
      pcVar3 = pcVar4;
    } while (cVar1 != '\0');
    *pcVar4 = '\0';
  }
  else {
    *param_2 = '\0';
  }
  
  return param_2;
}
