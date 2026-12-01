#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdint.h>

typedef uint8_t byte;
typedef uint8_t undefined1;
typedef uint16_t undefined2;
typedef uint16_t ushort;
typedef uint32_t uint;

void unpack_dxt(byte param_1, uint param_2, uint param_3, undefined2 *param_4)
{
  ushort uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  ushort uVar5;
  int iVar6;
  ushort uVar7;
  ushort uVar9;
  uint uVar8;
  uint uVar10;
  
  uVar1 = (ushort)param_2;
  uVar5 = (ushort)param_3;
  iVar3 = (param_2 & 0x1f) * 8;
  iVar2 = (uint)(uVar1 >> 0xb) * 8;
  uVar9 = (ushort)((uVar1 >> 3) & 0xfc);
  uVar10 = (uint)uVar9;
  uVar7 = (ushort)((uVar5 >> 3) & 0xfc);
  uVar8 = (uint)uVar7;
  iVar6 = (uint)(uVar5 >> 0xb) * 8;
  iVar4 = (param_3 & 0x1f) * 8;
  if (param_1 == 2) {
    if (uVar5 < uVar1) {
      *(char *)param_4 = (char)((uintptr_t)(iVar4 + (param_2 & 0x1f) * 0x10) / 3);
      *(char *)((uintptr_t)param_4 + 1) = (char)((uintptr_t)(uVar8 + uVar10 * 2) / 3);
      *(char *)(param_4 + 1) = (char)((uintptr_t)(iVar6 + (uint)(uVar1 >> 0xb) * 0x10) / 3);
      return;
    }
    *(char *)(param_4 + 1) = (char)((iVar2 + iVar6) >> 1);
    *(char *)param_4 = (char)((iVar3 + iVar4) >> 1);
    *(char *)((uintptr_t)param_4 + 1) = (char)((int)(uVar10 + uVar8) >> 1);
    return;
  }
  if (param_1 < 3) {
    if (param_1 == 0) {
      *(char *)(param_4 + 1) = (char)iVar2;
      *(char *)param_4 = (char)iVar3;
      *(char *)((uintptr_t)param_4 + 1) = (char)uVar9;
      return;
    }
    *(char *)param_4 = (char)iVar4;
    *(char *)((uintptr_t)param_4 + 1) = (char)uVar7;
    *(char *)(param_4 + 1) = (char)iVar6;
  }
  else if (param_1 == 3) {
    if (uVar5 < uVar1) {
      *(char *)param_4 = (char)((iVar3 + (param_3 & 0x1f) * 0x10) / 3);
      *(char *)((uintptr_t)param_4 + 1) = (char)((uintptr_t)(uVar10 + uVar8 * 2) / 3);
      *(char *)(param_4 + 1) = (char)((iVar2 + (uint)(uVar5 >> 0xb) * 0x10) / 3);
      return;
    }
    *(undefined1 *)(param_4 + 1) = 0;
    *param_4 = 0;
    return;
  }
  return;
}
