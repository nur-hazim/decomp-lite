#include <string.h>
#include <stdlib.h>
#include <stdio.h>

void * he_HumanEval_143_words_in_sentence(char *param_1)

{
  uint uVar1;
  size_t sVar2;
  char *pcVar3;
  void *pvVar4;
  int iVar5;
  long lVar6;
  uint uVar7;
  ulong uVar8;
  int iVar9;
  long lVar10;
  int iVar11;
  long in_FS_OFFSET;
  char local_a8 [136];
  long local_20;
  
  local_20 = *(long *)(in_FS_OFFSET + 0x28);
  pvVar4 = (void *)0x0;
  if (param_1 != (char *)0x0) {
    sVar2 = strlen(param_1);
    uVar1 = (uint)sVar2;
    uVar8 = 0;
    iVar11 = 0;
    if (0 < (int)uVar1) {
      while( true ) {
        uVar8 = (ulong)(int)uVar8;
        while (param_1[uVar8] == ' ') {
          uVar8 = uVar8 + 1;
          if ((int)uVar1 <= (int)uVar8) goto LAB_001012b5;
        }
        iVar5 = (int)uVar8;
        if ((int)uVar1 <= iVar5) break;
        lVar6 = (long)iVar5;
        pcVar3 = param_1 + lVar6;
        uVar8 = uVar8 & 0xffffffff;
        do {
          if (*pcVar3 == ' ') {
            uVar7 = (int)uVar8 - iVar5;
            if ((int)uVar7 < 2) goto LAB_0010129a;
            goto LAB_001011fd;
          }
          uVar7 = (int)uVar8 + 1;
          uVar8 = (ulong)uVar7;
          pcVar3 = pcVar3 + 1;
        } while (uVar1 != uVar7);
        uVar7 = uVar7 - iVar5;
        if ((int)uVar7 < 2) break;
LAB_001011fd:
        if (uVar7 == 2) {
LAB_00101262:
          if (0 < iVar11) {
            local_a8[iVar11] = ' ';
            iVar11 = iVar11 + 1;
          }
          iVar9 = (int)uVar8;
          if (iVar5 < iVar9) {
            lVar10 = iVar11 - lVar6;
            do {
              local_a8[lVar6 + lVar10] = param_1[lVar6];
              lVar6 = lVar6 + 1;
            } while ((int)lVar6 < iVar9);
            iVar11 = iVar11 + (iVar9 - iVar5);
          }
        }
        else if ((uVar7 & 1) != 0) {
          if ((int)uVar7 < 9) goto LAB_00101262;
          if (uVar7 != ((int)uVar7 / 3) * 3) {
            iVar9 = 3;
            do {
              iVar9 = iVar9 + 2;
              if ((int)uVar7 < iVar9 * iVar9) goto LAB_00101262;
            } while ((int)uVar7 % iVar9 != 0);
          }
        }
LAB_0010129a:
        if (((int)uVar1 <= (int)uVar8) || ((int)uVar1 <= (int)uVar8)) break;
      }
    }
LAB_001012b5:
    local_a8[iVar11] = '\0';
    sVar2 = (size_t)(iVar11 + 1);
    pvVar4 = malloc(sVar2);
    if (pvVar4 != (void *)0x0) {
      __memcpy_chk(pvVar4,local_a8,sVar2,sVar2);
    }
  }
  if (local_20 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return pvVar4;
}
