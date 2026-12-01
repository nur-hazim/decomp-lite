#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdint.h>

typedef uint8_t byte;
typedef uint16_t ushort;
typedef uint32_t uint;
typedef uint64_t ulong;
typedef uint16_t undefined2;
typedef uint8_t undefined1;

void unpack_dxt(byte param_1, ulong param_2, uint param_3, undefined2 *param_4)
{
  ushort uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  ushort uVar6;
  ushort uVar7;
  int iVar8;
  ushort uVar9;
  
  uVar1 = (ushort)param_2;
  uVar2 = (uint)param_2 & 0x1f;
  uVar7 = (ushort)param_3;
  uVar6 = (ushort)((param_2 & 0xffffffff) >> 3) & 0xfc;
  iVar3 = uVar2 * 8;
  iVar5 = (uint)(uVar1 >> 0xb) * 8;
  uVar9 = (ushort)(param_3 >> 3) & 0xfc;
  iVar4 = (param_3 & 0x1f) * 8;
  if (param_1 == 2) {
    iVar8 = (uint)(uVar7 >> 0xb) * 8;
    if (uVar7 < uVar1) {
      *(char *)param_4 = (char)((ulong)(iVar4 + uVar2 * 0x10) / 3);
      *(char *)((long)param_4 + 1) = (char)((ulong)((uint)uVar9 + (uint)uVar6 * 2) / 3);
      uVar2 = iVar8 + (uint)(uVar1 >> 0xb) * 0x10;
      goto LAB_001011f8;
    }
    iVar5 = (iVar5 + iVar8) >> 1;
    *(char *)param_4 = (char)((iVar3 + iVar4) >> 1);
    *(char *)((long)param_4 + 1) = (char)((int)((uint)uVar6 + (uint)uVar9) >> 1);
  }
  else {
    if (2 < param_1) {
      if (param_1 != 3) {
        return;
      }
      if (uVar1 <= uVar7) {
        *param_4 = 0;
        *(undefined1 *)(param_4 + 1) = 0;
        return;
      }
      *(char *)param_4 = (char)((ulong)(iVar3 + (param_3 & 0x1f) * 0x10) / 3);
      *(char *)((long)param_4 + 1) = (char)((ulong)((uint)uVar6 + (uint)uVar9 * 2) / 3);
      uVar2 = iVar5 + (uint)(uVar7 >> 0xb) * 0x10;
LAB_001011f8:
      *(char *)(param_4 + 1) = (char)((ulong)uVar2 / 3);
      return;
    }
    if (param_1 != 0) {
      *(char *)param_4 = (char)iVar4;
      *(char *)((long)param_4 + 1) = (char)uVar9;
      *(byte *)(param_4 + 1) = (byte)(param_3 >> 8) & 0xf8;
      return;
    }
    *(char *)param_4 = (char)iVar3;
    *(char *)((long)param_4 + 1) = (char)uVar6;
  }
  *(char *)(param_4 + 1) = (char)iVar5;
  return;
}
