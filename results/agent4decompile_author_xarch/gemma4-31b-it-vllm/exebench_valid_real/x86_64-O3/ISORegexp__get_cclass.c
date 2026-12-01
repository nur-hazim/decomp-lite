#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdint.h>

typedef uint32_t uint;
typedef uint64_t ulong;
typedef uint64_t undefined8;
typedef uint8_t undefined1;

undefined8
ISORegexp__get_cclass(long param_1, int param_2, int *param_3, uint *param_4, uint *param_5, uint *param_6)
{
  char cVar1;
  uint uVar2;
  char *pcVar3;
  uint uVar4;
  ulong uVar5;
  ulong uVar6;
  
  uVar5 = (ulong)param_2;
  pcVar3 = (char *)(param_1 + uVar5);
  cVar1 = *pcVar3;
  uVar6 = uVar5;
  if (cVar1 == '^') {
    uVar5 = (ulong)(param_2 + 1U);
    uVar6 = (ulong)(int)(param_2 + 1U);
    pcVar3 = (char *)(param_1 + uVar6);
  }
  uVar2 = (uint)uVar5;
  *param_6 = (uint)(cVar1 == '^');
  cVar1 = *pcVar3;
  if (cVar1 == '%') {
    uVar2 = uVar2 + 1;
    *param_3 = 2;
    switch(*(undefined1 *)(param_1 + (int)uVar2)) {
    case 0x43:
      return 4;
    case 0x50:
      return 7;
    case 99:
      return 1;
    case 100:
      return 2;
    case 0x69:
      return 5;
    case 0x70:
      return 6;
    case 0x74:
      return 9;
    }
  }
  else {
    if (cVar1 == '[') {
      *param_4 = uVar2 + 2;
      if ((*pcVar3 == '\0') || (*pcVar3 == ']')) {
        uVar4 = uVar2 - 1;
      }
      else {
        pcVar3 = (char *)(param_1 + 1 + uVar6);
        do {
          cVar1 = *pcVar3;
          uVar4 = (uint)uVar5;
          pcVar3 = pcVar3 + 1;
          uVar2 = uVar4 + 1;
          uVar5 = (ulong)uVar2;
          if (cVar1 == '\0') break;
        } while (cVar1 != ']');
      }
      *param_5 = uVar4;
      *param_3 = (uVar2 - *param_4) + 1;
      return 8;
    }
    if (cVar1 == ' ') {
      *param_3 = 1;
      return 3;
    }
    *param_3 = 1;
  }
  *param_4 = uVar2;
  *param_5 = uVar2;
  return 8;
}
