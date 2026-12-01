#include <string.h>
#include <stdlib.h>
#include <stdio.h>

long * he_HumanEval_137_compare_one(long *param_1)

{
  size_t sVar1;
  char *pcVar2;
  long in_FS_OFFSET;
  int iStack0000000000000008;
  long in_stack_00000010;
  double in_stack_00000018;
  char *in_stack_00000020;
  long in_stack_00000028;
  long in_stack_00000030;
  long in_stack_00000038;
  int iStack0000000000000040;
  long in_stack_00000048;
  double in_stack_00000050;
  char *in_stack_00000058;
  long in_stack_00000060;
  long in_stack_00000068;
  long in_stack_00000070;
  double local_98;
  ulong local_90;
  double local_88;
  ulong local_80;
  undefined4 local_58;
  uint uStack_54;
  long local_50;
  long local_48;
  long local_40;
  long local_38;
  long local_30;
  long local_28;
  long local_20;
  
  local_20 = *(long *)(in_FS_OFFSET + 0x28);
  local_98 = 0.0;
  if (iStack0000000000000008 == 2) {
    local_98 = (double)in_stack_00000010;
  }
  else if (iStack0000000000000008 == 3) {
    local_98 = in_stack_00000018;
  }
  else if ((iStack0000000000000008 == 4) && (in_stack_00000020 != (char *)0x0)) {
    sVar1 = strlen(in_stack_00000020);
    pcVar2 = malloc(sVar1 + 1);
    if (pcVar2 != (char *)0x0) {
      memcpy(pcVar2,in_stack_00000020,sVar1 + 1);
      for (local_90 = 0; local_90 < sVar1; local_90 = local_90 + 1) {
        if (pcVar2[local_90] == ',') {
          pcVar2[local_90] = '.';
        }
      }
      local_98 = strtod(pcVar2,(char **)0x0);
      free(pcVar2);
    }
  }
  local_88 = 0.0;
  if (iStack0000000000000040 == 2) {
    local_88 = (double)in_stack_00000048;
  }
  else if (iStack0000000000000040 == 3) {
    local_88 = in_stack_00000050;
  }
  else if ((iStack0000000000000040 == 4) && (in_stack_00000058 != (char *)0x0)) {
    sVar1 = strlen(in_stack_00000058);
    pcVar2 = malloc(sVar1 + 1);
    if (pcVar2 != (char *)0x0) {
      memcpy(pcVar2,in_stack_00000058,sVar1 + 1);
      for (local_80 = 0; local_80 < sVar1; local_80 = local_80 + 1) {
        if (pcVar2[local_80] == ',') {
          pcVar2[local_80] = '.';
        }
      }
      local_88 = strtod(pcVar2,(char **)0x0);
      free(pcVar2);
    }
  }
  if (local_98 <= local_88) {
    if (local_88 <= local_98) {
      memset(&local_58,0,0x38);
      local_58 = 0;
      *param_1 = (ulong)uStack_54 << 0x20;
      param_1[1] = local_50;
      param_1[2] = local_48;
      param_1[3] = local_40;
      param_1[4] = local_38;
      param_1[5] = local_30;
      param_1[6] = local_28;
    }
    else {
      *param_1 = _iStack0000000000000040;
      param_1[1] = in_stack_00000048;
      param_1[2] = (long)in_stack_00000050;
      param_1[3] = (long)in_stack_00000058;
      param_1[4] = in_stack_00000060;
      param_1[5] = in_stack_00000068;
      param_1[6] = in_stack_00000070;
    }
  }
  else {
    *param_1 = _iStack0000000000000008;
    param_1[1] = in_stack_00000010;
    param_1[2] = (long)in_stack_00000018;
    param_1[3] = (long)in_stack_00000020;
    param_1[4] = in_stack_00000028;
    param_1[5] = in_stack_00000030;
    param_1[6] = in_stack_00000038;
  }
  if (local_20 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return param_1;
}
