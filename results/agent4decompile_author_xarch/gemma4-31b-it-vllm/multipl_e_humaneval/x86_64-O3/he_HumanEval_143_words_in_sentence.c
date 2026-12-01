#include <string.h>
#include <stdlib.h>
#include <stdio.h>

undefined8 he_HumanEval_143_words_in_sentence(char *param_1)

{
  int iVar1;
  size_t sVar2;
  char *pcVar3;
  void *pvVar4;
  undefined8 uVar5;
  int iVar6;
  long lVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  long in_FS_OFFSET;
  undefined1 local_c8 [136];
  long local_40;
  
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  if (param_1 == (char *)0x0) {
    uVar5 = 0;
  }
  else {
    iVar8 = 0;
    iVar11 = 0;
    sVar2 = strlen(param_1);
    iVar1 = (int)sVar2;
    if (iVar1 < 1) {
      sVar2 = 1;
    }
    else {
      do {
        lVar7 = (long)iVar8;
        while (param_1[lVar7] == ' ') {
          lVar7 = lVar7 + 1;
          if (iVar1 <= (int)lVar7) goto LAB_001012c8;
        }
        iVar6 = (int)lVar7;
        if (iVar1 <= iVar6) break;
        pcVar3 = param_1 + iVar6;
        iVar8 = iVar6;
        do {
          if (*pcVar3 == ' ') {
            uVar10 = iVar8 - iVar6;
            if ((int)uVar10 < 2) goto LAB_001012b9;
            goto LAB_00101246;
          }
          iVar8 = iVar8 + 1;
          pcVar3 = pcVar3 + 1;
        } while (iVar1 != iVar8);
        uVar10 = iVar1 - iVar6;
        if (uVar10 == 1) break;
LAB_00101246:
        if (uVar10 == 2) {
LAB_00101285:
          if (0 < iVar11) {
            lVar7 = (long)iVar11;
            iVar11 = iVar11 + 1;
            local_c8[lVar7] = 0x20;
          }
          if (iVar6 < iVar8) {
            lVar7 = (long)iVar11;
            iVar11 = iVar11 + (iVar8 - iVar6);
            memcpy(local_c8 + lVar7,param_1 + iVar6,(ulong)((iVar8 - iVar6) - 1) + 1);
          }
        }
        else if ((uVar10 & 1) != 0) {
          if ((int)uVar10 < 9) goto LAB_00101285;
          if (0x55555555 < uVar10 * -0x55555555) {
            iVar9 = 3;
            do {
              iVar9 = iVar9 + 2;
              if ((int)uVar10 < iVar9 * iVar9) goto LAB_00101285;
            } while ((int)uVar10 % iVar9 != 0);
          }
        }
LAB_001012b9:
      } while (iVar8 < iVar1);
LAB_001012c8:
      sVar2 = (size_t)(iVar11 + 1);
    }
    local_c8[iVar11] = 0;
    pvVar4 = malloc(sVar2);
    uVar5 = 0;
    if (pvVar4 != (void *)0x0) {
      uVar5 = __memcpy_chk(pvVar4,local_c8,sVar2,sVar2);
    }
  }
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar5;
}
