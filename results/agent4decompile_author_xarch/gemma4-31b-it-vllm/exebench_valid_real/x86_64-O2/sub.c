#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdint.h>
#include <stdbool.h>

typedef uint32_t uint;
typedef uint8_t byte;

void sub(char *param_1, uint param_2, int param_3, int param_4)
{
  uint uVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  byte bVar5;
  char cVar6;
  char *pcVar7;
  char *pcVar8;
  
  uVar1 = param_2 & 1;
  if (-1 < (int)param_2) {
    uVar1 = 0;
  }
  pcVar7 = param_1;
  if (param_4 < 1) {
    return;
  }
  do {
    while( true ) {
      cVar2 = *pcVar7;
      iVar3 = (int)cVar2;
      if (0x19 < (byte)(cVar2 + 0xbfU)) break;
      uVar4 = (uint)((int)param_2 % 0x1a + -0x27 + iVar3) % 0x1a;
      cVar2 = (char)uVar4;
      bVar5 = -((uVar4 - 0x41 & 1) == 0);
      if (uVar1 == 0) {
        goto LAB_001011ee;
      }
      else {
        goto LAB_0010119c;
      }
LAB_001011ee:
        cVar6 = (bVar5 & 0xe0) + 0x61;
        goto LAB_001011a6;
LAB_0010119c:
        cVar6 = (bVar5 & 0x20) + 0x41;
LAB_001011a6:
      *pcVar7 = cVar6 + cVar2;
      pcVar7 = pcVar7 + 1;
      if (pcVar7 == param_1 + param_4) {
        return;
      }
    }
    if ((byte)(cVar2 + 0x9fU) < 0x1a) {
      uVar4 = (uint)((int)param_2 % 0x1a + -0x47 + iVar3) % 0x1a;
      cVar2 = (char)uVar4;
      bVar5 = -((uVar4 - 0x41 & 1) == 0);
      if (uVar1 != 0) {
        cVar6 = (bVar5 & 0xe0) + 0x61;
      } else {
        cVar6 = (bVar5 & 0x20) + 0x41;
      }
      *pcVar7 = cVar6 + cVar2;
      pcVar7 = pcVar7 + 1;
      if (pcVar7 == param_1 + param_4) {
        return;
      }
    }
    if (9 < (byte)(cVar2 - 0x30U)) {
      pcVar7 = pcVar7 + 1;
      if (pcVar7 == param_1 + param_4) {
        return;
      }
      continue;
    }
    uVar4 = param_3 % 10 + -0x26 + iVar3;
    pcVar8 = pcVar7 + 1;
    *pcVar7 = (char)uVar4 + (char)(uVar4 / 10) * -10 + '0';
    pcVar7 = pcVar8;
    if (pcVar8 == param_1 + param_4) {
      return;
    }
  } while( true );
}
