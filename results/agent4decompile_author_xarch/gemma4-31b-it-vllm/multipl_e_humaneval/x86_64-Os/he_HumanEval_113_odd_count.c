#include <string.h>
#include <stdlib.h>
#include <stdio.h>

undefined1  [16] FUN_00101159(long param_1,long param_2)

{
  byte bVar1;
  void *pvVar2;
  byte *pbVar3;
  long lVar4;
  void *pvVar5;
  long lVar6;
  long lVar7;
  int iVar8;
  long lVar9;
  long in_FS_OFFSET;
  undefined1 auVar10 [16];
  char local_58 [24];
  long local_40;
  
  pvVar2 = (void *)0x0;
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  if (param_2 != 0) {
    pvVar2 = malloc(param_2 * 8);
    if (pvVar2 != (void *)0x0) {
      lVar9 = 0;
      do {
        pbVar3 = *(byte **)(param_1 + lVar9 * 8);
        iVar8 = 0;
        if (pbVar3 != (byte *)0x0) {
          while( true ) {
            bVar1 = *pbVar3;
            if (bVar1 == 0) break;
            if (bVar1 < 0x3a) {
              iVar8 = (iVar8 + 1) - (uint)((0x2aa000000000000U >> ((ulong)bVar1 & 0x3f) & 1) == 0);
            }
            pbVar3 = pbVar3 + 1;
          }
        }
        iVar8 = __snprintf_chk(local_58,0x18,2,0x18,&DAT_00102000,iVar8);
        lVar7 = 0;
        lVar4 = 0;
        do {
          if ("the number of odd elements in the string i of the input."[lVar4] == 'i') {
            lVar7 = lVar7 + 1;
          }
          lVar4 = lVar4 + 1;
        } while (lVar4 != 0x38);
        pvVar5 = malloc(((long)iVar8 + -1) * lVar7 + 0x39);
        if (pvVar5 != (void *)0x0) {
          lVar7 = 0;
          lVar4 = 0;
          do {
            if ("the number of odd elements in the string i of the input."[lVar7] == 'i') {
              for (lVar6 = 0; (int)lVar6 < iVar8; lVar6 = lVar6 + 1) {
                ((char *)((long)pvVar5 + lVar4))[lVar6] = local_58[lVar6];
              }
              lVar4 = lVar4 + iVar8;
            }
            else {
              *(char *)((long)pvVar5 + lVar4) =
                   "the number of odd elements in the string i of the input."[lVar7];
              lVar4 = lVar4 + 1;
            }
            lVar7 = lVar7 + 1;
          } while (lVar7 != 0x38);
          *(undefined1 *)((long)pvVar5 + lVar4) = 0;
        }
        *(void **)((long)pvVar2 + lVar9 * 8) = pvVar5;
        lVar9 = lVar9 + 1;
      } while (param_2 != lVar9);
    }
  }
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  auVar10._8_8_ = param_2;
  auVar10._0_8_ = pvVar2;
  return auVar10;
}
