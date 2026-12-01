#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdint.h>

typedef uint32_t uint;
typedef uint8_t byte;

uint cipher(char *param_1, uint param_2, int param_3)
{
  int iVar1;
  long lVar2;
  long lVar3;
  uint uVar4;
  char *pcVar5;
  char cVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  
  if (*param_1 == '\0') {
    uVar4 = 1;
LAB_0010119b:
    iVar9 = (int)param_2 % 0x1a + 0x1a;
    iVar8 = param_3 % 10 + 10;
    uVar7 = 0;
    if ((int)param_2 < 0) {
LAB_00101176:
      uVar7 = param_2 & 1;
      goto LAB_0010117c;
    }
LAB_00101184:
    pcVar5 = param_1;
    do {
      cVar6 = *pcVar5;
      if ((byte)(cVar6 + 0xbfU) < 0x1a) {
        iVar1 = (iVar9 + -0x41 + (int)cVar6) % 0x1a;
        if (uVar7 == 0) {
          cVar6 = (-((iVar1 - 0x41U & 1) == 0) & 0xe0U) + 0x61;
        }
        else {
          cVar6 = (-((iVar1 - 0x41U & 1) == 0) & 0x20U) + 0x41;
        }
        *pcVar5 = (char)iVar1 + cVar6;
      }
      else if ((byte)(cVar6 + 0x9fU) < 0x1a) {
        iVar1 = (iVar9 + -0x61 + (int)cVar6) % 0x1a;
        if (uVar7 == 0) {
          cVar6 = (-((iVar1 - 0x41U & 1) == 0) & 0x20U) + 0x41;
        }
        else {
          cVar6 = (-((iVar1 - 0x41U & 1) == 0) & 0xe0U) + 0x61;
        }
        *pcVar5 = (char)iVar1 + cVar6;
      }
      else if ((byte)(cVar6 - 0x30U) < 10) {
        iVar1 = iVar8 + -0x30 + (int)cVar6;
        *pcVar5 = (char)iVar1 + (char)(iVar1 / 10) * -10 + '0';
      }
      pcVar5 = pcVar5 + 1;
    } while (pcVar5 != param_1 + (int)uVar4);
    iVar9 = (int)uVar4 % 4;
    iVar1 = uVar4 - iVar9;
    iVar8 = 0;
    if (iVar1 < 1) goto LAB_00101314;
LAB_00101379:
    uVar7 = (uint)(iVar1 - 1) >> 2;
    pcVar5 = param_1;
    do {
      cVar6 = *pcVar5;
      *pcVar5 = pcVar5[2];
      pcVar5[2] = cVar6;
      cVar6 = pcVar5[1];
      pcVar5[1] = pcVar5[3];
      pcVar5[3] = cVar6;
      pcVar5 = pcVar5 + 4;
    } while (pcVar5 != param_1 + (long)(uVar7 * 4) + 4);
    iVar8 = uVar7 * 4 + 4;
  }
  else {
    lVar3 = 0;
    do {
      lVar2 = lVar3;
      lVar3 = lVar2 + 1;
    } while (param_1[lVar3] != '\0');
    uVar4 = (uint)lVar2 + 2;
    if (0x401 < (int)uVar4) {
      param_1[0x401] = '\0';
      uVar4 = 0x401;
      goto LAB_0010119b;
    }
    iVar9 = (int)param_2 % 0x1a + 0x1a;
    iVar8 = param_3 % 10 + 10;
    uVar7 = 0;
    if ((int)param_2 < 0) goto LAB_00101176;
LAB_0010117c:
    if (0 < (int)uVar4) goto LAB_00101184;
    iVar9 = (int)uVar4 % 4;
    iVar1 = uVar4 - iVar9;
    if (0 < iVar1) goto LAB_00101379;
    iVar8 = 0;
  }
  if ((uVar4 & 3) == 0) {
    return uVar4;
  }
LAB_00101314:
  if (iVar9 == 2) {
    cVar6 = param_1[iVar8];
    param_1[iVar8] = param_1[(long)iVar8 + 1];
    param_1[(long)iVar8 + 1] = cVar6;
  }
  else if (iVar9 == 3) {
    cVar6 = param_1[iVar8];
    param_1[iVar8] = param_1[(long)iVar8 + 2];
    param_1[(long)iVar8 + 2] = cVar6;
  }
  return uVar4;
}
