#include <string.h>
#include <stdlib.h>
#include <stdio.h>

undefined1  [16] FUN_00101140(byte *param_1)

{
  bool bVar1;
  byte bVar2;
  byte *pbVar3;
  void *pvVar4;
  long lVar5;
  ulong uVar6;
  size_t __size;
  byte *pbVar7;
  byte bVar8;
  long lVar9;
  byte *pbVar10;
  int iVar11;
  ulong uVar12;
  int iVar13;
  undefined1 auVar14 [16];
  void *local_40;
  
  if ((param_1 == (byte *)0x0) || (bVar8 = *param_1, bVar8 == 0)) {
    local_40 = (void *)0x0;
    uVar12 = 0;
  }
  else {
    pbVar7 = param_1 + 1;
    bVar1 = false;
    uVar12 = 0;
    bVar2 = bVar8;
    do {
      while ((bVar2 != 0x2c && (bVar2 != 0x20))) {
        if (!bVar1) {
          uVar12 = uVar12 + 1;
          bVar1 = true;
        }
        bVar2 = *pbVar7;
        pbVar7 = pbVar7 + 1;
        if (bVar2 == 0) goto LAB_001011ad;
      }
      bVar2 = *pbVar7;
      pbVar7 = pbVar7 + 1;
      bVar1 = false;
    } while (bVar2 != 0);
LAB_001011ad:
    local_40 = (void *)0x0;
    if ((uVar12 != 0) && (local_40 = malloc(uVar12 * 8), local_40 != (void *)0x0)) {
      iVar11 = 0;
      uVar6 = 0;
      lVar9 = 0;
      pbVar7 = param_1;
      do {
        pbVar3 = param_1 + lVar9 + 1;
        pbVar10 = pbVar7;
        while ((bVar8 == 0x20 || (bVar8 == 0x2c))) {
          bVar8 = *pbVar3;
          pbVar10 = pbVar10 + 1;
          pbVar3 = pbVar3 + 1;
          if (bVar8 == 0) goto LAB_001012de;
        }
        iVar11 = (iVar11 - (int)pbVar7) + (int)pbVar10;
        pbVar7 = param_1 + iVar11;
        if (((*pbVar7 & 0xdf) == 0) || (*pbVar7 == 0x2c)) {
          __size = 1;
          lVar9 = 0;
        }
        else {
          pbVar3 = param_1 + (long)iVar11 + 1;
          do {
            pbVar7 = pbVar3;
            if ((*pbVar7 & 0xdf) == 0) break;
            pbVar3 = pbVar7 + 1;
          } while (*pbVar7 != 0x2c);
          iVar13 = ((iVar11 + 1) - (int)(param_1 + (long)iVar11 + 1)) + (int)pbVar7;
          lVar9 = (long)(iVar13 - iVar11);
          __size = lVar9 + 1;
          iVar11 = iVar13;
        }
        pvVar4 = malloc(__size);
        if (pvVar4 != (void *)0x0) {
          lVar5 = __memcpy_chk(pvVar4,pbVar10,lVar9,__size);
          *(undefined1 *)(lVar5 + lVar9) = 0;
          *(long *)((long)local_40 + uVar6 * 8) = lVar5;
          uVar6 = uVar6 + 1;
        }
        bVar8 = *pbVar7;
        if ((bVar8 == 0) || (uVar12 <= uVar6)) break;
        lVar9 = (long)iVar11;
        pbVar7 = param_1 + lVar9;
      } while( true );
    }
  }
LAB_001012de:
  auVar14._8_8_ = uVar12;
  auVar14._0_8_ = local_40;
  return auVar14;
}
