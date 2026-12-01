#include <string.h>
#include <stdlib.h>
#include <stdio.h>

byte * he_HumanEval_161_solve(byte *param_1)

{
  size_t sVar1;
  size_t sVar2;
  byte *pbVar3;
  byte bVar4;
  byte *pbVar5;
  byte *pbVar6;
  bool bVar7;
  
  if (param_1 == (byte *)0x0) {
    pbVar5 = (byte *)0x0;
  }
  else {
    sVar1 = strlen((char *)param_1);
    if (sVar1 == 0) {
      pbVar5 = malloc(1);
      if (pbVar5 == (byte *)0x0) {
        return (byte *)0x0;
      }
    }
    else {
      pbVar5 = param_1;
      do {
        if ((byte)((*pbVar5 & 0xdf) + 0xbf) < 0x1a) {
          bVar7 = true;
          goto LAB_00101189;
        }
        pbVar5 = pbVar5 + 1;
      } while (pbVar5 != param_1 + sVar1);
      bVar7 = false;
LAB_00101189:
      pbVar5 = malloc(sVar1 + 1);
      if (pbVar5 == (byte *)0x0) {
        return (byte *)0x0;
      }
      if (bVar7) {
        sVar2 = 0;
        do {
          bVar4 = param_1[sVar2];
          if ((byte)(bVar4 + 0x9f) < 0x1a) {
            bVar4 = bVar4 - 0x20;
          }
          else if ((byte)(bVar4 + 0xbf) < 0x1a) {
            bVar4 = bVar4 + 0x20;
          }
          pbVar5[sVar2] = bVar4;
          sVar2 = sVar2 + 1;
        } while (sVar1 != sVar2);
      }
      else {
        pbVar3 = pbVar5;
        pbVar6 = param_1 + (sVar1 - 1);
        do {
          *pbVar3 = *pbVar6;
          pbVar3 = pbVar3 + 1;
          bVar7 = pbVar6 != param_1;
          pbVar6 = pbVar6 + -1;
        } while (bVar7);
      }
    }
    pbVar5[sVar1] = 0;
  }
  return pbVar5;
}
