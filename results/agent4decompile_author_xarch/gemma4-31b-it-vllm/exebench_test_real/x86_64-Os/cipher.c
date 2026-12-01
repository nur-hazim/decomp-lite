#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdint.h>
#include <stdbool.h>

typedef uint32_t uint;
typedef uint8_t byte;

uint cipher(char *param_1, uint param_2, int param_3)
{
  byte bVar1;
  char cVar2;
  long lVar3;
  long lVar4;
  char cVar5;
  int iVar6;
  uint uVar7;
  char *pcVar8;
  uint uVar9;
  
  lVar4 = 0;
  do {
    lVar3 = lVar4;
    lVar4 = lVar3 + 1;
  } while (param_1[lVar3] != '\0');
  if ((int)lVar3 < 0x401) {
    uVar7 = (int)lVar3 + 1;
  }
  else {
    param_1[0x401] = '\0';
    uVar7 = 0x401;
  }
  uVar9 = (param_2 >> 0x1f) & param_2;
  pcVar8 = param_1;
  do {
    cVar5 = *pcVar8;
    iVar6 = (int)cVar5;
    if ((byte)(cVar5 + 0xbfU) < 0x1a) {
      iVar6 = ((int)param_2 % 0x1a + -0x27 + iVar6) % 0x1a;
      cVar5 = (char)iVar6;
      bVar1 = -((iVar6 - 0x41U & 1) == 0);
      if (uVar9 == 0) {
        goto LAB_001011b3;
      }
      else {
        goto LAB_001011bb;
      }
LAB_001011b3:
        cVar2 = (bVar1 & 0xe0) + 0x61;
        goto LAB_001011d7_prep;
LAB_001011bb:
        cVar2 = (bVar1 & 0x20) + 0x41;
LAB_001011d7_prep:
      cVar5 = cVar5 + cVar2;
LAB_001011d7:
      *pcVar8 = cVar5;
    }
    else {
      if ((byte)(cVar5 + 0x9fU) < 0x1a) {
        iVar6 = ((int)param_2 % 0x1a + -0x47 + iVar6) % 0x1a;
        cVar5 = (char)iVar6;
        bVar1 = -((iVar6 - 0x41U & 1) == 0);
        if (uVar9 != 0) goto LAB_001011b3;
        goto LAB_001011bb;
      }
      if ((byte)(cVar5 - 0x30U) < 10) {
        cVar5 = (char)((param_3 % 10 + -0x26 + iVar6) % 10) + '0';
        goto LAB_001011d7;
      }
    }
    pcVar8 = pcVar8 + 1;
    if (param_1 + (int)uVar7 == pcVar8) {
      uVar9 = uVar7 & 3;
      for (lVar4 = 0; iVar6 = (int)lVar4, iVar6 < (int)(uVar7 & 0xfffffffc); lVar4 = lVar4 + 4) {
        cVar5 = param_1[lVar4 + 2];
        param_1[lVar4 + 2] = param_1[lVar4];
        param_1[lVar4] = cVar5;
        cVar5 = param_1[lVar4 + 3];
        param_1[lVar4 + 3] = param_1[lVar4 + 1];
        param_1[lVar4 + 1] = cVar5;
      }
      if (uVar9 != 0) {
        if (uVar9 == 2) {
          pcVar8 = param_1 + iVar6;
          lVar4 = (long)iVar6 + 1;
          cVar5 = *pcVar8;
        }
        else {
          if (uVar9 != 3) {
            return uVar7;
          }
          pcVar8 = param_1 + iVar6;
          lVar4 = (long)iVar6 + 2;
          cVar5 = *pcVar8;
        }
        *pcVar8 = param_1[lVar4];
        param_1[lVar4] = cVar5;
      }
      return uVar7;
    }
  } while( true );
}
