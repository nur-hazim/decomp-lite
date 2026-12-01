#include <string.h>
#include <stdlib.h>
#include <stdio.h>

undefined1 (*) [16] he_HumanEval_137_compare_one(undefined1 (*param_1) [16])

{
  long lVar1;
  size_t sVar2;
  char *pcVar3;
  char *pcVar4;
  size_t sVar5;
  long in_FS_OFFSET;
  double dVar6;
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
  
  lVar1 = *(long *)(in_FS_OFFSET + 0x28);
  if (iStack0000000000000008 == 2) {
    dVar7 = (double)in_stack_00000010;
LAB_00101286:
    if (iStack0000000000000040 == 2) {
LAB_001012a8:
      dVar6 = (double)in_stack_00000048;
LAB_001012b6:
      if (dVar6 < dVar7) {
LAB_0010132f:
        *(undefined8 *)param_1[3] = in_stack_00000038;
        *(undefined8 *)*param_1 = _iStack0000000000000008;
        *(long *)(*param_1 + 8) = in_stack_00000010;
        *(double *)param_1[1] = in_stack_00000018;
        *(char **)(param_1[1] + 8) = in_stack_00000020;
        *(undefined8 *)param_1[2] = in_stack_00000028;
        *(undefined8 *)(param_1[2] + 8) = in_stack_00000030;
        goto LAB_001012f8;
      }
    }
    else {
      if (iStack0000000000000040 != 3) {
        if ((iStack0000000000000040 == 4) && (in_stack_00000058 != (char *)0x0)) {
          sVar2 = strlen(in_stack_00000058);
          sVar5 = sVar2 + 1;
          pcVar3 = malloc(sVar5);
          if (pcVar3 != (char *)0x0) goto LAB_001013d6;
        }
        dVar6 = 0.0;
        goto LAB_001012b6;
      }
LAB_00101320:
      dVar6 = in_stack_00000050;
      if (in_stack_00000050 < dVar7) goto LAB_0010132f;
    }
    if (dVar7 < dVar6) {
      *(undefined8 *)param_1[3] = in_stack_00000070;
      *(undefined8 *)*param_1 = _iStack0000000000000040;
      *(long *)(*param_1 + 8) = in_stack_00000048;
      *(double *)param_1[1] = in_stack_00000050;
      *(char **)(param_1[1] + 8) = in_stack_00000058;
      *(undefined8 *)param_1[2] = in_stack_00000060;
      *(undefined8 *)(param_1[2] + 8) = in_stack_00000068;
      goto LAB_001012f8;
    }
  }
  else {
    dVar7 = in_stack_00000018;
    if (iStack0000000000000008 == 3) goto LAB_00101286;
    if ((iStack0000000000000008 == 4) && (in_stack_00000020 != (char *)0x0)) {
      sVar2 = strlen(in_stack_00000020);
      sVar5 = sVar2 + 1;
      pcVar3 = malloc(sVar5);
      if (pcVar3 != (char *)0x0) {
        pcVar4 = (char *)__memcpy_chk(pcVar3,in_stack_00000020,sVar5,sVar5);
        if (sVar2 != 0) {
          do {
            if (*pcVar4 == ',') {
              *pcVar4 = '.';
            }
            pcVar4 = pcVar4 + 1;
          } while (pcVar4 != pcVar3 + sVar2);
        }
        dVar7 = strtod(pcVar3,(char **)0x0);
        free(pcVar3);
        goto LAB_00101286;
      }
    }
    dVar7 = 0.0;
    if (iStack0000000000000040 == 2) goto LAB_001012a8;
    dVar7 = 0.0;
    if (iStack0000000000000040 == 3) goto LAB_00101320;
    if ((iStack0000000000000040 == 4) && (in_stack_00000058 != (char *)0x0)) {
      sVar2 = strlen(in_stack_00000058);
      sVar5 = sVar2 + 1;
      pcVar3 = malloc(sVar5);
      if (pcVar3 == (char *)0x0) goto LAB_00101368;
      dVar7 = 0.0;
LAB_001013d6:
      pcVar4 = (char *)__memcpy_chk(pcVar3,in_stack_00000058,sVar5,sVar5);
      if (sVar2 != 0) {
        do {
          if (*pcVar4 == ',') {
            *pcVar4 = '.';
          }
          pcVar4 = pcVar4 + 1;
        } while (pcVar3 + sVar2 != pcVar4);
      }
      dVar6 = strtod(pcVar3,(char **)0x0);
      free(pcVar3);
      goto LAB_001012b6;
    }
  }
LAB_00101368:
  *(undefined8 *)param_1[3] = 0;
  *param_1 = (undefined1  [16])0x0;
  param_1[1] = (undefined1  [16])0x0;
  param_1[2] = (undefined1  [16])0x0;
LAB_001012f8:
  if (lVar1 == *(long *)(in_FS_OFFSET + 0x28)) {
    return param_1;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
