#include <string.h>
#include <stdlib.h>
#include <stdio.h>

void he_HumanEval_118_get_closest_vowel(char *param_1)

{
  byte bVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  size_t sVar5;
  undefined1 *puVar6;
  byte *pbVar7;
  byte *pbVar8;
  byte *extraout_RDX;
  byte *extraout_RDX_00;
  ulong uVar9;
  
  if (param_1 != (char *)0x0) {
    sVar5 = strlen(param_1);
    iVar3 = (int)sVar5;
    if (2 < iVar3) {
      uVar9 = 0x10411100104111;
      pbVar8 = (byte *)(param_1 + (iVar3 + -2));
      pbVar7 = (byte *)(param_1 + (((long)iVar3 + -3) - (ulong)(iVar3 - 3)));
      do {
        bVar1 = *pbVar8;
        uVar4 = bVar1 - 0x41;
        if (((((byte)uVar4 < 0x35) && ((uVar9 >> ((ulong)uVar4 & 0x3f) & 1) != 0)) &&
            (cVar2 = FUN_00101140((int)(char)pbVar8[-1]), pbVar8 = extraout_RDX, cVar2 == '\0')) &&
           (cVar2 = FUN_00101140((int)(char)extraout_RDX[1]), pbVar8 = extraout_RDX_00,
           cVar2 == '\0')) {
          pbVar8 = malloc(2);
          if (pbVar8 == (byte *)0x0) {
            return;
          }
          *pbVar8 = bVar1;
          pbVar8[1] = 0;
          return;
        }
        pbVar8 = pbVar8 + -1;
      } while (pbVar8 != pbVar7);
    }
  }
  puVar6 = malloc(1);
  if (puVar6 != (undefined1 *)0x0) {
    *puVar6 = 0;
  }
  return;
}
