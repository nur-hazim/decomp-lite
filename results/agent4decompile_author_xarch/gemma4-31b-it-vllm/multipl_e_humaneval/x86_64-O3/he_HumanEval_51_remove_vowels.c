#include <string.h>
#include <stdlib.h>
#include <stdio.h>

undefined1 * he_HumanEval_51_remove_vowels(byte *param_1)

{
  byte *pbVar1;
  byte bVar2;
  size_t sVar3;
  undefined1 *puVar4;
  uint uVar5;
  long lVar6;
  undefined1 *puVar7;
  
  if (param_1 == (byte *)0x0) {
    return (undefined1 *)0x0;
  }
  sVar3 = strlen((char *)param_1);
  puVar4 = malloc(sVar3 + 1);
  if (puVar4 == (undefined1 *)0x0) {
    return (undefined1 *)0x0;
  }
  puVar7 = puVar4;
  if (sVar3 != 0) {
    pbVar1 = param_1 + sVar3;
    lVar6 = 0;
    do {
      while( true ) {
        bVar2 = *param_1;
        uVar5 = bVar2 - 0x41;
        if (((byte)uVar5 < 0x35) && ((0xffefbeeeffefbeeeU >> ((ulong)uVar5 & 0x3f) & 1) == 0))
        break;
        param_1 = param_1 + 1;
        puVar4[lVar6] = bVar2;
        lVar6 = lVar6 + 1;
        if (pbVar1 == param_1) goto LAB_001011a1;
      }
      param_1 = param_1 + 1;
    } while (pbVar1 != param_1);
LAB_001011a1:
    puVar7 = puVar4 + lVar6;
  }
  *puVar7 = 0;
  return puVar4;
}
