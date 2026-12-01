#include <string.h>
#include <stdlib.h>
#include <stdio.h>

undefined1 (*) [16] he_HumanEval_137_compare_one(undefined1 (*param_1) [16])

{
  size_t sVar1;
  long lVar2;
  size_t sVar3;
  char *pcVar4;
  char *pcVar5;
  double dVar6;
  long in_FS_OFFSET;
  double dVar7;
  int iStack0000000000000008;
  long in_stack_00000010;
  double in_stack_00000018;
  char *in_stack_00000020;
  undefined8 in_stack_00000028;
  undefined8 in_stack_00000030;
  undefined8 in_stack_00000038;
  int iStack0000000000000040;
  long in_stack_00000048;
  double in_stack_00000050;
  char *in_stack_00000058;
  undefined8 in_stack_00000060;
  undefined8 in_stack_00000068;
  undefined8 in_stack_00000070;
  
  lVar2 = *(long *)(in_FS_OFFSET + 0x28);
  if (iStack0000000000000008 == 2) {
    dVar6 = (double)in_stack_00000010;
  }
  else {
    dVar6 = in_stack_00000018;
    if (iStack0000000000000008 != 3) {
      if ((iStack0000000000000008 == 4) && (in_stack_00000020 != (char *)0x0)) {
        sVar3 = strlen(in_stack_00000020);
        sVar1 = sVar3 + 1;
        pcVar4 = malloc(sVar1);
        if (pcVar4 == (char *)0x0) {
          dVar6 = 0.0;
        }
        else {
          pcVar5 = (char *)__memcpy_chk(pcVar4,in_stack_00000020,sVar1,sVar1);
          if (sVar3 != 0) {
            do {
              if (*pcVar5 == ',') {
                *pcVar5 = '.';
              }
              pcVar5 = pcVar5 + 1;
            } while (pcVar5 != pcVar4 + sVar3);
          }
          dVar6 = strtod(pcVar4,(char **)0x0);
          free(pcVar4);
        }
      }
      else {
        dVar6 = 0.0;
      }
    }
  }
  if (iStack0000000000000040 == 2) {
    dVar7 = (double)in_stack_00000048;
  }
  else {
    dVar7 = in_stack_00000050;
    if (iStack0000000000000040 != 3) {
      if ((in_stack_00000058 == (char *)0x0) || (iStack0000000000000040 != 4)) {
        dVar7 = 0.0;
      }
      else {
        sVar3 = strlen(in_stack_00000058);
        sVar1 = sVar3 + 1;
        pcVar4 = malloc(sVar1);
        if (pcVar4 == (char *)0x0) {
          dVar7 = 0.0;
        }
        else {
          pcVar5 = (char *)__memcpy_chk(pcVar4,in_stack_00000058,sVar1,sVar1);
          if (sVar3 != 0) {
            do {
              if (*pcVar5 == ',') {
                *pcVar5 = '.';
              }
              pcVar5 = pcVar5 + 1;
            } while (pcVar5 != pcVar4 + sVar3);
          }
          dVar7 = strtod(pcVar4,(char **)0x0);
          free(pcVar4);
        }
      }
    }
  }
  if (dVar7 < dVar6) {
    *(undefined8 *)*param_1 = _iStack0000000000000008;
    *(long *)(*param_1 + 8) = in_stack_00000010;
    *(double *)param_1[1] = in_stack_00000018;
    *(char **)(param_1[1] + 8) = in_stack_00000020;
    *(undefined8 *)param_1[2] = in_stack_00000028;
    *(undefined8 *)(param_1[2] + 8) = in_stack_00000030;
    *(undefined8 *)param_1[3] = in_stack_00000038;
  }
  else if (dVar7 <= dVar6) {
    *param_1 = (undefined1  [16])0x0;
    param_1[1] = (undefined1  [16])0x0;
    param_1[2] = (undefined1  [16])0x0;
    *(undefined8 *)param_1[3] = 0;
  }
  else {
    *(undefined8 *)*param_1 = _iStack0000000000000040;
    *(long *)(*param_1 + 8) = in_stack_00000048;
    *(double *)param_1[1] = in_stack_00000050;
    *(char **)(param_1[1] + 8) = in_stack_00000058;
    *(undefined8 *)param_1[2] = in_stack_00000060;
    *(undefined8 *)(param_1[2] + 8) = in_stack_00000068;
    *(undefined8 *)param_1[3] = in_stack_00000070;
  }
  if (lVar2 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return param_1;
}
