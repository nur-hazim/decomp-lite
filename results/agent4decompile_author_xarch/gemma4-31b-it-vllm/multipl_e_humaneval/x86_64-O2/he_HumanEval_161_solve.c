#include <string.h>
#include <stdlib.h>
#include <stdio.h>

byte * he_HumanEval_161_solve(byte *param_1)

{
  size_t sVar1;
  byte *pbVar2;
  size_t sVar3;
  byte *pbVar4;
  byte bVar5;
  byte *pbVar6;
  bool bVar7;
  
  if (param_1 == (byte *)0x0) {
    return (byte *)0x0;
  }
  sVar1 = strlen((char *)param_1);
  if (sVar1 == 0) {
    pbVar2 = malloc(1);
    if (pbVar2 == (byte *)0x0) {
      return (byte *)0x0;
    }
  }
  else {
    pbVar2 = param_1;
    do {
      if ((byte)((*pbVar2 & 0xdf) + 0xbf) < 0x1a) {
        pbVar2 = malloc(sVar1 + 1);
        if (pbVar2 == (byte *)0x0) {
          return (byte *)0x0;
        }
        sVar3 = 0;
        do {
          bVar5 = param_1[sVar3];
          if ((byte)(bVar5 + 0x9f) < 0x1a) {
            pbVar2[sVar3] = bVar5 - 0x20;
          }
          else {
            if ((byte)(bVar5 + 0xbf) < 0x1a) {
              bVar5 = bVar5 + 0x20;
            }
            pbVar2[sVar3] = bVar5;
          }
          sVar3 = sVar3 + 1;
        } while (sVar3 != sVar1);
        goto LAB_001011d5;
      }
      pbVar2 = pbVar2 + 1;
    } while (pbVar2 != param_1 + sVar1);
    pbVar2 = malloc(sVar1 + 1);
    pbVar6 = param_1 + (sVar1 - 1);
    pbVar4 = pbVar2;
    if (pbVar2 == (byte *)0x0) {
      return (byte *)0x0;
    }
    do {
      *pbVar4 = *pbVar6;
      bVar7 = param_1 != pbVar6;
      pbVar4 = pbVar4 + 1;
      pbVar6 = pbVar6 + -1;
    } while (bVar7);
  }
LAB_001011d5:
  pbVar2[sVar1] = 0;
  return pbVar2;
}
