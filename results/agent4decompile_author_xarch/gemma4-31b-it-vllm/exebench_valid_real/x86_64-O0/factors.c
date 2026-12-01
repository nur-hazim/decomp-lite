#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdint.h>

typedef int undefined4;

int factors(uint32_t param_1, long param_2)
{
  int iVar1;
  int iVar2;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  
  local_20 = 0;
  local_1c = (undefined4)param_1;
  while ((int)local_1c % 0x35 == 0) {
    local_1c = (int)local_1c / 0x35;
    *(undefined4 *)(param_2 + (long)local_20 * 4) = 0x35;
    local_20 = local_20 + 1;
  }
  while ((int)local_1c % 0x2f == 0) {
    local_1c = (int)local_1c / 0x2f;
    *(undefined4 *)(param_2 + (long)local_20 * 4) = 0x2f;
    local_20 = local_20 + 1;
  }
  while ((int)local_1c % 0x2b == 0) {
    local_1c = (int)local_1c / 0x2b;
    *(undefined4 *)(param_2 + (long)local_20 * 4) = 0x2b;
    local_20 = local_20 + 1;
  }
  while ((int)local_1c % 0x29 == 0) {
    local_1c = (int)local_1c / 0x29;
    *(undefined4 *)(param_2 + (long)local_20 * 4) = 0x29;
    local_20 = local_20 + 1;
  }
  while ((int)local_1c % 0x25 == 0) {
    local_1c = (int)local_1c / 0x25;
    *(undefined4 *)(param_2 + (long)local_20 * 4) = 0x25;
    local_20 = local_20 + 1;
  }
  while ((int)local_1c % 0x1f == 0) {
    local_1c = (int)local_1c / 0x1f;
    *(undefined4 *)(param_2 + (long)local_20 * 4) = 0x1f;
    local_20 = local_20 + 1;
  }
  while ((int)local_1c % 0x1d == 0) {
    local_1c = (int)local_1c / 0x1d;
    *(undefined4 *)(param_2 + (long)local_20 * 4) = 0x1d;
    local_20 = local_20 + 1;
  }
  while ((int)local_1c % 0x17 == 0) {
    local_1c = (int)local_1c / 0x17;
    *(undefined4 *)(param_2 + (long)local_20 * 4) = 0x17;
    local_20 = local_20 + 1;
  }
  while ((int)local_1c % 0x13 == 0) {
    local_1c = (int)local_1c / 0x13;
    *(undefined4 *)(param_2 + (long)local_20 * 4) = 0x13;
    local_20 = local_20 + 1;
  }
  while ((int)local_1c % 0x11 == 0) {
    local_1c = (int)local_1c / 0x11;
    *(undefined4 *)(param_2 + (long)local_20 * 4) = 0x11;
    local_20 = local_20 + 1;
  }
  while ((int)local_1c % 0xd == 0) {
    local_1c = (int)local_1c / 0xd;
    *(undefined4 *)(param_2 + (long)local_20 * 4) = 0xd;
    local_20 = local_20 + 1;
  }
  while ((int)local_1c % 0xb == 0) {
    local_1c = (int)local_1c / 0xb;
    *(undefined4 *)(param_2 + (long)local_20 * 4) = 0xb;
    local_20 = local_20 + 1;
  }
  for (; (local_1c & 7) == 0; local_1c = (int)local_1c >> 3) {
    if ((int)local_1c < 0) {
      local_1c = local_1c + 7;
    }
    *(undefined4 *)(param_2 + (long)local_20 * 4) = 8;
    local_20 = local_20 + 1;
  }
  while ((int)local_1c % 7 == 0) {
    local_1c = (int)local_1c / 7;
    *(undefined4 *)(param_2 + (long)local_20 * 4) = 7;
    local_20 = local_20 + 1;
  }
  while ((int)local_1c % 5 == 0) {
    local_1c = (int)local_1c / 5;
    *(undefined4 *)(param_2 + (long)local_20 * 4) = 5;
    local_20 = local_20 + 1;
  }
  for (; (local_1c & 3) == 0; local_1c = (int)local_1c >> 2) {
    if ((int)local_1c < 0) {
      local_1c = local_1c + 3;
    }
    *(undefined4 *)(param_2 + (long)local_20 * 4) = 4;
    local_20 = local_20 + 1;
  }
  while ((int)local_1c % 3 == 0) {
    local_1c = (int)local_1c / 3;
    *(undefined4 *)(param_2 + (long)local_20 * 4) = 3;
    local_20 = local_20 + 1;
  }
  while ((local_1c & 1) == 0) {
    local_1c = (int)local_1c / 2;
    *(undefined4 *)(param_2 + (long)local_20 * 4) = 2;
    local_20 = local_20 + 1;
  }
  if (0x1f < (int)local_1c) {
    local_18 = 2;
    while (1 < (int)local_1c) {
      iVar1 = local_18 * 6 + -1;
      iVar2 = local_18 * 6 + 1;
      for (; (int)local_1c % iVar1 == 0; local_1c = (int)local_1c / iVar1) {
        *(int *)((long)local_20 * 4 + param_2) = iVar1;
        local_20 = local_20 + 1;
      }
      for (; (int)local_1c % iVar2 == 0; local_1c = (int)local_1c / iVar2) {
        *(int *)((long)local_20 * 4 + param_2) = iVar2;
        local_20 = local_20 + 1;
      }
      local_18 = local_18 + 1;
    }
  }
  return local_20;
}
