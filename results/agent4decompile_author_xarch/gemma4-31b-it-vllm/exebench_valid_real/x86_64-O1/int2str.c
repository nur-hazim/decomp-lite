#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdint.h>

typedef uint64_t ulong;
typedef uint32_t uint;
typedef uint8_t byte;
typedef uint64_t undefined8;

void __stack_chk_fail(void);

char * int2str(ulong param_1, char *param_2, uint param_3)
{
  char cVar1;
  char *pcVar2;
  char *pcVar4;
  uint uVar5;
  byte bVar6;
  ulong uVar7;
  long in_FS_OFFSET = 0; 
  undefined8 uStack_40;
  char local_38 [40];
  long local_10;
  char *pcVar3;
  
  local_10 = 0; 
  memset(local_38, 0, 40);

  if (param_3 - 2 < 0x23) {
    bVar6 = (param_3 == 10) & (byte)(param_1 >> 0x1f) & 1;
    uVar7 = (ulong)(uint)-(int)param_1;
    pcVar4 = local_38;
    if (bVar6 == 0) {
      uVar7 = param_1 & 0xffffffff;
      pcVar4 = local_38;
    }
    do {
      pcVar2 = pcVar4;
      pcVar4 = pcVar2 + 1;
      *pcVar2 = "0123456789abcdefghijklmnopqrstuvwxyz"[uVar7 % (ulong)param_3];
      uVar5 = (uint)uVar7;
      uVar7 = uVar7 / param_3;
    } while (param_3 <= uVar5);
    if (bVar6 != 0) {
      *pcVar4 = '-';
      pcVar4 = pcVar2 + 2;
    }
    pcVar4 = pcVar4 - 1;
    pcVar2 = param_2;
    pcVar3 = param_2;
    if (local_38 <= pcVar4) {
      do {
        pcVar2 = pcVar3 + 1;
        cVar1 = *pcVar4;
        *pcVar3 = cVar1;
        if (cVar1 == '\0') break;
        pcVar4 = pcVar4 - 1;
        pcVar3 = pcVar2;
      } while (pcVar4 != (char *)((long)&uStack_40 + 7));
    }
    *pcVar2 = '\0';
  }
  else {
    *param_2 = '\0';
  }
  
  if (local_10 != 0) {
    uStack_40 = 0x10120a;
    __stack_chk_fail();
  }
  return param_2;
}
