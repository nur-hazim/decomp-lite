#include <string.h>
#include <stdlib.h>
#include <stdio.h>

undefined8 he_HumanEval_95_check_dict_case(void)

{
  long lVar1;
  bool bVar2;
  bool bVar3;
  undefined8 uVar4;
  long in_stack_00000008;
  ulong in_stack_00000018;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  undefined8 local_20;
  
  if (in_stack_00000018 == 0) {
    uVar4 = 0;
  }
  else {
    bVar2 = true;
    for (local_38 = 0; local_38 < in_stack_00000018; local_38 = local_38 + 1) {
      lVar1 = *(long *)(in_stack_00000008 + local_38 * 8);
      if (lVar1 == 0) {
        bVar2 = false;
        break;
      }
      bVar3 = false;
      for (local_30 = 0; *(char *)(local_30 + lVar1) != '\0'; local_30 = local_30 + 1) {
        if (('@' < *(char *)(local_30 + lVar1)) && (*(char *)(local_30 + lVar1) < '[')) {
          bVar2 = false;
          break;
        }
        if (('`' < *(char *)(local_30 + lVar1)) && (*(char *)(local_30 + lVar1) < '{')) {
          bVar3 = true;
        }
      }
      if ((!bVar2) || (!bVar3)) {
        bVar2 = false;
        break;
      }
    }
    if (bVar2) {
      uVar4 = 1;
    }
    else {
      bVar2 = true;
      for (local_28 = 0; local_28 < in_stack_00000018; local_28 = local_28 + 1) {
        lVar1 = *(long *)(in_stack_00000008 + local_28 * 8);
        if (lVar1 == 0) {
          bVar2 = false;
          break;
        }
        bVar3 = false;
        for (local_20 = 0; *(char *)(local_20 + lVar1) != '\0'; local_20 = local_20 + 1) {
          if (('`' < *(char *)(local_20 + lVar1)) && (*(char *)(local_20 + lVar1) < '{')) {
            bVar2 = false;
            break;
          }
          if (('@' < *(char *)(local_20 + lVar1)) && (*(char *)(local_20 + lVar1) < '[')) {
            bVar3 = true;
          }
        }
        if ((!bVar2) || (!bVar3)) {
          bVar2 = false;
          break;
        }
      }
      if (bVar2) {
        uVar4 = 1;
      }
      else {
        uVar4 = 0;
      }
    }
  }
  return uVar4;
}
