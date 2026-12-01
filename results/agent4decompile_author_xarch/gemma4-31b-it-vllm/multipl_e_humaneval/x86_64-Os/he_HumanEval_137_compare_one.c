#include <string.h>
#include <stdlib.h>
#include <stdio.h>

undefined4 * he_HumanEval_137_compare_one(undefined4 *param_1)

{
  int iVar1;
  char *__s;
  char *__nptr;
  size_t sVar2;
  char *pcVar3;
  size_t sVar4;
  long lVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined8 in_R8;
  undefined8 in_R9;
  long in_FS_OFFSET;
  byte bVar8;
  double dVar9;
  double dVar10;
  int in_stack_00000008;
  long in_stack_00000010;
  double in_stack_00000018;
  char *in_stack_00000020;
  int in_stack_00000040;
  long in_stack_00000048;
  double in_stack_00000050;
  char *in_stack_00000058;
  undefined4 local_78 [14];
  long local_40;
  
  __s = in_stack_00000058;
  iVar1 = in_stack_00000040;
  bVar8 = 0;
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  if (in_stack_00000008 == 2) {
    dVar9 = (double)in_stack_00000010;
  }
  else {
    dVar9 = in_stack_00000018;
    if (in_stack_00000008 != 3) {
      if ((in_stack_00000020 != (char *)0x0) && (in_stack_00000008 == 4)) {
        pcVar3 = in_stack_00000020;
        sVar2 = strlen(in_stack_00000020);
        sVar4 = sVar2 + 1;
        __nptr = malloc(sVar4);
        if (__nptr != (char *)0x0) {
          __memcpy_chk(__nptr,pcVar3,sVar4,sVar4,in_R8,in_R9,pcVar3);
          for (sVar4 = 0; sVar4 != sVar2; sVar4 = sVar4 + 1) {
            if (__nptr[sVar4] == ',') {
              __nptr[sVar4] = '.';
            }
          }
          dVar9 = strtod(__nptr,(char **)0x0);
          free(__nptr);
          goto LAB_001012a4;
        }
      }
      dVar9 = 0.0;
    }
  }
LAB_001012a4:
  if (iVar1 == 2) {
    dVar10 = (double)in_stack_00000048;
  }
  else {
    dVar10 = in_stack_00000050;
    if (iVar1 != 3) {
      if ((__s != (char *)0x0) && (iVar1 == 4)) {
        sVar2 = strlen(__s);
        sVar4 = sVar2 + 1;
        pcVar3 = malloc(sVar4);
        if (pcVar3 != (char *)0x0) {
          __memcpy_chk(pcVar3,__s,sVar4,sVar4);
          for (sVar4 = 0; sVar4 != sVar2; sVar4 = sVar4 + 1) {
            if (pcVar3[sVar4] == ',') {
              pcVar3[sVar4] = '.';
            }
          }
          dVar10 = strtod(pcVar3,(char **)0x0);
          free(pcVar3);
          goto LAB_00101340;
        }
      }
      dVar10 = 0.0;
    }
  }
LAB_00101340:
  puVar7 = param_1;
  if (dVar9 <= dVar10) {
    if (dVar10 <= dVar9) {
      puVar7 = local_78;
      for (lVar5 = 0xe; lVar5 != 0; lVar5 = lVar5 + -1) {
        *puVar7 = 0;
        puVar7 = puVar7 + (ulong)bVar8 * -2 + 1;
      }
      puVar7 = param_1;
      for (lVar5 = 0xe; lVar5 != 0; lVar5 = lVar5 + -1) {
        *puVar7 = 0;
        puVar7 = puVar7 + (ulong)bVar8 * -2 + 1;
      }
      goto LAB_00101393;
    }
    puVar6 = &stack0x00000040;
    lVar5 = 0xe;
  }
  else {
    lVar5 = 0xe;
    puVar6 = &stack0x00000008;
  }
  for (; lVar5 != 0; lVar5 = lVar5 + -1) {
    *puVar7 = *puVar6;
    puVar6 = puVar6 + (ulong)bVar8 * -2 + 1;
    puVar7 = puVar7 + (ulong)bVar8 * -2 + 1;
  }
LAB_00101393:
  if (local_40 == *(long *)(in_FS_OFFSET + 0x28)) {
    return param_1;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
