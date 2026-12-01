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
  size_t __size;
  byte *pbVar6;
  byte bVar7;
  long lVar8;
  byte *pbVar9;
  int iVar10;
  ulong uVar11;
  ulong uVar12;
  int iVar13;
  undefined1 auVar14 [16];
  void *local_40;
  
  if ((param_1 == (byte *)0x0) || (bVar7 = *param_1, bVar7 == 0)) {
    local_40 = (void *)0x0;
    uVar12 = 0;
  }
  else {
    pbVar6 = param_1 + 1;
    bVar1 = false;
    uVar12 = 0;
    bVar2 = bVar7;
    do {
      while ((bVar2 == 0x2c || (bVar2 == 0x20))) {
        bVar2 = *pbVar6;
        pbVar6 = pbVar6 + 1;
        bVar1 = false;
        if (bVar2 == 0) goto LAB_001011ad;
      }
      if (!bVar1) {
        uVar12 = uVar12 + 1;
        bVar1 = true;
      }
      bVar2 = *pbVar6;
      pbVar6 = pbVar6 + 1;
    } while (bVar2 != 0);
LAB_001011ad:
    local_40 = (void *)0x0;
    if (uVar12 != 0) {
      local_40 = malloc(uVar12 * 8);
      if (local_40 != (void *)0x0) {
        iVar10 = 0;
        lVar8 = 0;
        pbVar6 = param_1;
        uVar11 = 0;
LAB_001011e8:
        do {
          pbVar3 = param_1 + lVar8 + 1;
          pbVar9 = pbVar6;
          while ((bVar7 == 0x20 || (bVar7 == 0x2c))) {
            bVar7 = *pbVar3;
            pbVar9 = pbVar9 + 1;
            pbVar3 = pbVar3 + 1;
            if (bVar7 == 0) goto LAB_001012d3;
          }
          iVar10 = (iVar10 - (int)pbVar6) + (int)pbVar9;
          if ((bVar7 & 0xdf) == 0) {
            __size = 1;
            lVar8 = 0;
            pbVar6 = param_1 + iVar10;
          }
          else {
            pbVar3 = param_1 + (long)iVar10 + 1;
            do {
              pbVar6 = pbVar3;
              if ((*pbVar6 & 0xdf) == 0) break;
              pbVar3 = pbVar6 + 1;
            } while (*pbVar6 != 0x2c);
            iVar13 = ((iVar10 + 1) - (int)(param_1 + (long)iVar10 + 1)) + (int)pbVar6;
            lVar8 = (long)(iVar13 - iVar10);
            __size = lVar8 + 1;
            iVar10 = iVar13;
          }
          pvVar4 = malloc(__size);
          if (pvVar4 != (void *)0x0) {
            lVar5 = __memcpy_chk(pvVar4,pbVar9,lVar8,__size);
            *(undefined1 *)(lVar5 + lVar8) = 0;
            bVar7 = *pbVar6;
            *(long *)((long)local_40 + uVar11 * 8) = lVar5;
            if ((uVar12 <= uVar11 + 1) || (bVar7 == 0)) break;
            lVar8 = (long)iVar10;
            pbVar6 = param_1 + lVar8;
            uVar11 = uVar11 + 1;
            goto LAB_001011e8;
          }
          bVar7 = *pbVar6;
          if ((bVar7 == 0) || (uVar12 <= uVar11)) break;
          lVar8 = (long)iVar10;
          pbVar6 = param_1 + lVar8;
        } while( true );
      }
    }
  }
LAB_001012d3:
  auVar14._8_8_ = uVar12;
  auVar14._0_8_ = local_40;
  return auVar14;
}
