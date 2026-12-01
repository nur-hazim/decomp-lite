#include <string.h>
#include <stdlib.h>
#include <stdio.h>

void he_HumanEval_118_get_closest_vowel(char *param_1)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  size_t sVar4;
  undefined1 *puVar5;
  byte *pbVar6;
  
  if (param_1 != (char *)0x0) {
    sVar4 = strlen(param_1);
    iVar2 = (int)sVar4;
    if (2 < iVar2) {
      pbVar6 = (byte *)(param_1 + (iVar2 + -2));
      do {
        bVar1 = *pbVar6;
        uVar3 = bVar1 - 0x41;
        if (((((byte)uVar3 < 0x35) && ((0x10411100104111U >> ((ulong)uVar3 & 0x3f) & 1) != 0)) &&
            ((0x34 < (byte)(pbVar6[-1] - 0x41) ||
             ((0x10411100104111U >> ((ulong)(pbVar6[-1] - 0x41) & 0x3f) & 1) == 0)))) &&
           ((0x34 < (byte)(pbVar6[1] - 0x41) ||
            ((0x10411100104111U >> ((ulong)(pbVar6[1] - 0x41) & 0x3f) & 1) == 0)))) {
          pbVar6 = malloc(2);
          if (pbVar6 == (byte *)0x0) {
            return;
          }
          *pbVar6 = bVar1;
          pbVar6[1] = 0;
          return;
        }
        pbVar6 = pbVar6 + -1;
      } while (pbVar6 != (byte *)(param_1 + (((long)iVar2 + -3) - (ulong)(iVar2 - 3))));
    }
  }
  puVar5 = malloc(1);
  if (puVar5 == (undefined1 *)0x0) {
    return;
  }
  *puVar5 = 0;
  return;
}
