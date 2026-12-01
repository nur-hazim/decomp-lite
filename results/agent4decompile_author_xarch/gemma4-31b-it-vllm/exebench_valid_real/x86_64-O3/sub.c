#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdbool.h>
#include <stdint.h>

typedef uint32_t uint;
typedef uint8_t byte;

void sub(char *param_1, uint param_2, int param_3, int param_4)
{
  char cVar1;
  char *pcVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  
  iVar5 = (int)param_2 % 0x1a;
  if ((int)param_2 < 0) {
    if (0 < param_4) {
      if ((param_2 & 1) == 0) goto LAB_00101160;
      pcVar2 = param_1;
      do {
        while( true ) {
          cVar1 = *pcVar2;
          iVar4 = (int)cVar1;
          if (0x19 < (byte)(cVar1 + 0xbfU)) break;
          uVar6 = (uint)(iVar5 + -0x27 + iVar4) % 0x1a;
          *pcVar2 = (-((uVar6 - 0x41 & 1) == 0) & 0x20U) + 0x41 + (char)uVar6;
LAB_00101297:
          pcVar2 = pcVar2 + 1;
          if (pcVar2 == param_1 + param_4) {
            return;
          }
        }
        if (0x19 < (byte)(cVar1 + 0x9fU)) {
          if ((byte)(cVar1 - 0x30U) < 10) {
            uVar6 = param_3 % 10 + -0x26 + iVar4;
            *pcVar2 = (char)uVar6 + (char)(uVar6 / 10) * -10 + '0';
          }
          goto LAB_00101297;
        }
        uVar6 = (uint)(iVar5 + -0x47 + iVar4) % 0x1a;
        pcVar3 = pcVar2 + 1;
        *pcVar2 = (-((uVar6 - 0x41 & 1) == 0) & 0xe0U) + 0x61 + (char)uVar6;
        pcVar2 = pcVar3;
      } while (pcVar3 != param_1 + param_4);
    }
    return;
  }
  if (param_4 < 1) {
    return;
  }
LAB_00101160:
  iVar4 = (int)*param_1;
  pcVar2 = param_1 + param_4;
  if ((byte)(*param_1 + 0xbfU) < 0x1a) goto LAB_001011c2;
  do {
    if ((byte)((char)iVar4 + 0x9fU) < 0x1a) {
      uVar6 = (uint)(iVar5 + -0x47 + iVar4) % 0x1a;
      *param_1 = (-((uVar6 - 0x41 & 1) == 0) & 0x20U) + 0x41 + (char)uVar6;
    }
    else if ((byte)((char)iVar4 - 0x30U) < 10) {
      uVar6 = param_3 % 10 + -0x26 + iVar4;
      *param_1 = (char)uVar6 + (char)(uVar6 / 10) * -10 + '0';
    }
    while( true ) {
      param_1 = param_1 + 1;
      if (param_1 == pcVar2) {
        return;
      }
      iVar4 = (int)*param_1;
      if (0x19 < (byte)(*param_1 + 0xbfU)) break;
LAB_001011c2:
      uVar6 = (uint)(iVar5 + -0x27 + iVar4) % 0x1a;
      *param_1 = (-((uVar6 - 0x41 & 1) == 0) & 0xe0U) + 0x61 + (char)uVar6;
    }
  } while( true );
}
