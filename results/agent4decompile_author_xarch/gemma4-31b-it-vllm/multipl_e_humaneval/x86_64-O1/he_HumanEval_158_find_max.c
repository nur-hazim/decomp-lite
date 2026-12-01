#include <string.h>
#include <stdlib.h>
#include <stdio.h>

void * he_HumanEval_158_find_max(long param_1,ulong param_2)

{
  byte *__s1;
  int iVar1;
  byte bVar2;
  int iVar3;
  size_t sVar4;
  void *pvVar5;
  long lVar6;
  byte *pbVar7;
  int iVar8;
  char *pcVar9;
  ulong uVar10;
  byte *__s2;
  long in_FS_OFFSET;
  byte bVar11;
  int local_14c;
  char local_148 [264];
  long local_40;
  
  bVar11 = 0;
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  if ((param_2 == 0) || (param_1 == 0)) {
    pvVar5 = (void *)0x0;
  }
  else {
    uVar10 = 0;
    local_14c = -1;
    __s2 = (byte *)0x0;
    do {
      __s1 = *(byte **)(param_1 + uVar10 * 8);
      pbVar7 = __s2;
      iVar1 = local_14c;
      if (__s1 != (byte *)0x0) {
        pcVar9 = local_148;
        for (lVar6 = 0x20; lVar6 != 0; lVar6 = lVar6 + -1) {
          pcVar9[0] = '\0';
          pcVar9[1] = '\0';
          pcVar9[2] = '\0';
          pcVar9[3] = '\0';
          pcVar9[4] = '\0';
          pcVar9[5] = '\0';
          pcVar9[6] = '\0';
          pcVar9[7] = '\0';
          pcVar9 = pcVar9 + ((ulong)bVar11 * -2 + 1) * 8;
        }
        bVar2 = *__s1;
        if (bVar2 == 0) {
          iVar8 = 0;
        }
        else {
          iVar8 = 0;
          pbVar7 = __s1;
          do {
            pbVar7 = pbVar7 + 1;
            if (local_148[bVar2] == '\0') {
              local_148[(int)(uint)bVar2] = '\x01';
              iVar8 = iVar8 + 1;
            }
            bVar2 = *pbVar7;
          } while (bVar2 != 0);
        }
        pbVar7 = __s1;
        iVar1 = iVar8;
        if ((((__s2 != (byte *)0x0) && (iVar8 <= local_14c)) &&
            (pbVar7 = __s2, iVar1 = local_14c, local_14c == iVar8)) &&
           (iVar3 = strcmp((char *)__s1,(char *)__s2), pbVar7 = __s1, iVar1 = iVar8, -1 < iVar3)) {
          pbVar7 = __s2;
          iVar1 = local_14c;
        }
      }
      local_14c = iVar1;
      uVar10 = uVar10 + 1;
      __s2 = pbVar7;
    } while (uVar10 < param_2);
    if (pbVar7 == (byte *)0x0) {
      pvVar5 = (void *)0x0;
    }
    else {
      sVar4 = strlen((char *)pbVar7);
      pvVar5 = malloc(sVar4 + 1);
      if (pvVar5 != (void *)0x0) {
        __strcpy_chk(pvVar5,pbVar7,sVar4 + 1);
      }
    }
  }
  if (local_40 == *(long *)(in_FS_OFFSET + 0x28)) {
    return pvVar5;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
