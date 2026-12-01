#include <string.h>
#include <stdlib.h>
#include <stdio.h>

undefined8 he_HumanEval_158_find_max(long param_1,ulong param_2)

{
  byte bVar1;
  byte *__s1;
  int iVar2;
  int iVar3;
  size_t sVar4;
  void *pvVar5;
  undefined8 uVar6;
  long lVar7;
  byte *pbVar8;
  int iVar9;
  char *pcVar10;
  ulong uVar11;
  byte *__s2;
  long in_FS_OFFSET;
  byte bVar12;
  char acStack_148 [264];
  long local_40;
  
  bVar12 = 0;
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  if ((param_2 != 0) && (param_1 != 0)) {
    uVar11 = 0;
    iVar3 = -1;
    __s2 = (byte *)0x0;
    do {
      __s1 = *(byte **)(param_1 + uVar11 * 8);
      pbVar8 = __s2;
      iVar2 = iVar3;
      if (__s1 != (byte *)0x0) {
        pcVar10 = acStack_148;
        for (lVar7 = 0x20; lVar7 != 0; lVar7 = lVar7 + -1) {
          *(undefined8 *)pcVar10 = 0;
          pcVar10 = (char *)((long)pcVar10 + ((ulong)bVar12 * -2 + 1) * 8);
        }
        bVar1 = *__s1;
        if (bVar1 == 0) {
          iVar9 = 0;
        }
        else {
          iVar9 = 0;
          pbVar8 = __s1;
          do {
            pbVar8 = pbVar8 + 1;
            if (acStack_148[bVar1] == '\0') {
              acStack_148[bVar1] = '\x01';
              iVar9 = iVar9 + 1;
            }
            bVar1 = *pbVar8;
          } while (bVar1 != 0);
        }
        pbVar8 = __s1;
        iVar2 = iVar9;
        if ((((__s2 != (byte *)0x0) && (iVar9 <= iVar3)) &&
            (pbVar8 = __s2, iVar2 = iVar3, iVar3 == iVar9)) &&
           (iVar3 = strcmp((char *)__s1,(char *)__s2), pbVar8 = __s1, iVar2 = iVar9, -1 < iVar3)) {
          pbVar8 = __s2;
        }
      }
      iVar3 = iVar2;
      uVar11 = uVar11 + 1;
      __s2 = pbVar8;
    } while (uVar11 < param_2);
    if (pbVar8 != (byte *)0x0) {
      sVar4 = strlen((char *)pbVar8);
      sVar4 = sVar4 + 1;
      pvVar5 = malloc(sVar4);
      uVar6 = 0;
      if (pvVar5 != (void *)0x0) {
        uVar6 = __memcpy_chk(pvVar5,pbVar8,sVar4,sVar4);
      }
      goto LAB_0010128c;
    }
  }
  uVar6 = 0;
LAB_0010128c:
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar6;
}
