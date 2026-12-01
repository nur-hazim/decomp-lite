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
  byte *__s2;
  char *pcVar9;
  int iVar10;
  ulong uVar11;
  long in_FS_OFFSET;
  byte bVar12;
  char local_140 [256];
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
        iVar10 = 0;
        pcVar9 = local_140;
        for (lVar7 = 0x40; pbVar8 = __s1, lVar7 != 0; lVar7 = lVar7 + -1) {
          pcVar9[0] = '\0';
          pcVar9[1] = '\0';
          pcVar9[2] = '\0';
          pcVar9[3] = '\0';
          pcVar9 = pcVar9 + ((ulong)bVar12 * -2 + 1) * 4;
        }
        for (; bVar1 = *pbVar8, bVar1 != 0; pbVar8 = pbVar8 + 1) {
          if (local_140[bVar1] == '\0') {
            local_140[bVar1] = '\x01';
            iVar10 = iVar10 + 1;
          }
        }
        pbVar8 = __s1;
        iVar2 = iVar10;
        if ((((__s2 != (byte *)0x0) && (iVar10 <= iVar3)) &&
            (pbVar8 = __s2, iVar2 = iVar3, iVar10 == iVar3)) &&
           (iVar3 = strcmp((char *)__s1,(char *)__s2), pbVar8 = __s1, iVar2 = iVar10, -1 < iVar3)) {
          pbVar8 = __s2;
        }
      }
      iVar3 = iVar2;
      uVar11 = uVar11 + 1;
      __s2 = pbVar8;
    } while (uVar11 < param_2);
    if (pbVar8 != (byte *)0x0) {
      sVar4 = strlen((char *)pbVar8);
      pvVar5 = malloc(sVar4 + 1);
      uVar6 = 0;
      if (pvVar5 != (void *)0x0) {
        uVar6 = __strcpy_chk(pvVar5,pbVar8,sVar4 + 1);
      }
      goto LAB_00101282;
    }
  }
  uVar6 = 0;
LAB_00101282:
  if (local_40 == *(long *)(in_FS_OFFSET + 0x28)) {
    return uVar6;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
