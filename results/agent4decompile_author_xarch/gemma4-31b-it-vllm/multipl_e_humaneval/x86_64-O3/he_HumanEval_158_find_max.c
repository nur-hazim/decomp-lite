#include <string.h>
#include <stdlib.h>
#include <stdio.h>

undefined8 he_HumanEval_158_find_max(long param_1,ulong param_2)

{
  byte bVar1;
  byte *__s1;
  int iVar2;
  int iVar3;
  ulong uVar4;
  size_t sVar5;
  void *pvVar6;
  undefined8 uVar7;
  long lVar8;
  byte *pbVar9;
  int iVar10;
  char *pcVar11;
  ulong uVar12;
  byte *__s2;
  long in_FS_OFFSET;
  byte bVar13;
  char acStack_148 [264];
  long local_40;
  
  bVar13 = 0;
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  if ((param_2 != 0) && (param_1 != 0)) {
    uVar12 = 0;
    iVar3 = -1;
    __s2 = (byte *)0x0;
    do {
      __s1 = *(byte **)(param_1 + uVar12 * 8);
      pbVar9 = __s2;
      iVar2 = iVar3;
      if (__s1 != (byte *)0x0) {
        pcVar11 = acStack_148;
        for (lVar8 = 0x20; lVar8 != 0; lVar8 = lVar8 + -1) {
          *(undefined8 *)pcVar11 = 0;
          pcVar11 = (char *)((long)pcVar11 + ((ulong)bVar13 * -2 + 1) * 8);
        }
        uVar4 = (ulong)*__s1;
        if (*__s1 == 0) {
          iVar10 = 0;
        }
        else {
          iVar10 = 0;
          pbVar9 = __s1 + 1;
          do {
            while (acStack_148[uVar4] != '\0') {
              bVar1 = *pbVar9;
              uVar4 = (ulong)bVar1;
              pbVar9 = pbVar9 + 1;
              if (bVar1 == 0) goto LAB_0010123d;
            }
            acStack_148[uVar4] = '\x01';
            iVar10 = iVar10 + 1;
            bVar1 = *pbVar9;
            uVar4 = (ulong)bVar1;
            pbVar9 = pbVar9 + 1;
          } while (bVar1 != 0);
        }
LAB_0010123d:
        pbVar9 = __s1;
        iVar2 = iVar10;
        if ((((__s2 != (byte *)0x0) && (iVar10 <= iVar3)) &&
            (pbVar9 = __s2, iVar2 = iVar3, iVar3 == iVar10)) &&
           (iVar3 = strcmp((char *)__s1,(char *)__s2), pbVar9 = __s1, iVar2 = iVar10, -1 < iVar3)) {
          pbVar9 = __s2;
        }
      }
      iVar3 = iVar2;
      uVar12 = uVar12 + 1;
      __s2 = pbVar9;
    } while (uVar12 < param_2);
    if (pbVar9 != (byte *)0x0) {
      sVar5 = strlen((char *)pbVar9);
      sVar5 = sVar5 + 1;
      pvVar6 = malloc(sVar5);
      uVar7 = 0;
      if (pvVar6 != (void *)0x0) {
        uVar7 = __memcpy_chk(pvVar6,pbVar9,sVar5,sVar5);
      }
      goto LAB_00101295;
    }
  }
  uVar7 = 0;
LAB_00101295:
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar7;
}
