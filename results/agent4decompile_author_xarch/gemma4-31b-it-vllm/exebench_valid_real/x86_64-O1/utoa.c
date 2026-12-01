#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdint.h>

typedef uint64_t ulong;
typedef uint32_t uint;
typedef uint8_t byte;
typedef uint8_t undefined1;
typedef uint32_t undefined4;
typedef uint64_t undefined8;

int utoa(char *param_1, ulong param_2, undefined4 param_3, undefined8 param_4,
                undefined8 param_5, undefined8 *param_6)
{
  char cVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  uint uVar5;
  uint uVar6;
  ulong uVar7;
  char *pcVar8;
  long in_FS_OFFSET = 0; 
  undefined8 local_d8;
  undefined8 local_d0;
  undefined1 local_c8;
  undefined8 local_b8;
  undefined8 local_b0;
  undefined1 local_a8;
  char local_1b [11];
  long local_10;
  
  param_2 = param_2 & 0xffffffff;
  local_10 = 0; // Simplified stack canary
  local_d8 = 0x3736353433323130;
  local_d0 = 0x6665646362613938;
  local_c8 = 0;
  local_b8 = 0x3736353433323130;
  local_b0 = 0x4645444342413938;
  local_a8 = 0;
  switch(param_3) {
  case 0x58:
    param_6 = (undefined8 *)&local_b8;
    uVar7 = 0x10;
    break;
  default:
    iVar2 = -1;
    goto LAB_001012a3;
  case 100:
  case 0x69:
  case 0x75:
    uVar7 = 10;
    break;
  case 0x6f:
    uVar7 = 8;
    break;
  case 0x78:
    uVar7 = 0x10;
    param_6 = (undefined8 *)&local_d8;
  }
  pcVar8 = local_1b + 2;
  do {
    pcVar3 = pcVar8;
    uVar6 = (uint)uVar7;
    uVar5 = (uint)param_2;
    if (uVar6 == 10) {
      cVar1 = (byte)param_2 + (char)(param_2 / 10) * -10 + '0';
    }
    else if (uVar6 == 0x10) {
      cVar1 = *(char *)((long)param_6 + (ulong)(uVar5 & 0xf));
    }
    else {
      cVar1 = ((byte)param_2 & 7) + 0x30;
    }
    pcVar8 = pcVar3 + -1;
    *pcVar3 = cVar1;
    param_2 = param_2 / uVar7;
  } while (uVar6 <= uVar5);
  pcVar4 = param_1;
  if (pcVar3 < local_1b + 3) {
    do {
      *pcVar4 = *pcVar3;
      pcVar3 = pcVar3 + 1;
      pcVar4 = pcVar4 + 1;
    } while (pcVar3 != local_1b + 3);
    pcVar4 = param_1 + (long)(local_1b + (2 - (long)pcVar8));
  }
  *pcVar4 = '\0';
  iVar2 = (int)pcVar4 - (int)param_1;
LAB_001012a3:
  if (local_10 == 0) {
    return iVar2;
  }
  return -1;
}
