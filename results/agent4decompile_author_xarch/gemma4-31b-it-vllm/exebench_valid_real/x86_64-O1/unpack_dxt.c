#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdint.h>

typedef uint8_t byte;
typedef uint8_t undefined1;
typedef uint16_t ushort;
typedef uint32_t uint;
typedef uint64_t ulong;

void unpack_dxt(byte param_1, uint param_2, uint param_3, undefined1 *param_4)
{
  int iVar1;
  ushort uVar2;
  int iVar4;
  ushort uVar5;
  ushort uVar6;
  int iVar8;
  ushort uVar9;
  int iVar10;
  uint uVar3;
  uint uVar7;
  
  iVar1 = (param_2 & 0x1f) * 8;
  uVar5 = (ushort)param_2;
  uVar6 = (ushort)((uVar5 >> 3) & 0xfc);
  uVar7 = (uint)uVar6;
  iVar4 = (int)((uint)(uVar5 >> 0xb) * 8);
  iVar8 = (param_3 & 0x1f) * 8;
  uVar9 = (ushort)param_3;
  uVar2 = (ushort)((uVar9 >> 3) & 0xfc);
  uVar3 = (uint)uVar2;
  iVar10 = (int)((uint)(uVar9 >> 0xb) * 8);
  if (param_1 == 2) {
    if (uVar9 < uVar5) {
      *param_4 = (char)((ulong)(iVar8 + (param_2 & 0x1f) * 0x10) * 0x55555556UL >> 0x20);
      param_4[1] = (char)((ulong)(uVar3 + uVar7 * 2) * 0x55555556UL >> 0x20);
      param_4[2] = (char)((ulong)(iVar10 + (uint)(uVar5 >> 0xb) * 0x10) * 0x55555556UL >> 0x20);
    }
    else {
      *param_4 = (char)((iVar1 + iVar8) >> 1);
      param_4[1] = (char)((int)(uVar7 + uVar3) >> 1);
      param_4[2] = (char)((iVar4 + iVar10) >> 1);
    }
  }
  else if (param_1 < 3) {
    if (param_1 == 0) {
      *param_4 = (char)iVar1;
      param_4[1] = (char)uVar6;
      param_4[2] = (char)iVar4;
    }
    else {
      *param_4 = (char)iVar8;
      param_4[1] = (char)uVar2;
      param_4[2] = (char)iVar10;
    }
  }
  else if (param_1 == 3) {
    if (uVar9 < uVar5) {
      *param_4 = (char)((ulong)(iVar1 + (param_3 & 0x1f) * 0x10) * 0x55555556UL >> 0x20);
      param_4[1] = (char)((ulong)(uVar7 + uVar3 * 2) * 0x55555556UL >> 0x20);
      param_4[2] = (char)((ulong)(iVar4 + (uint)(uVar9 >> 0xb) * 0x10) * 0x55555556UL >> 0x20);
    }
    else {
      param_4[2] = 0;
      param_4[1] = 0;
      *param_4 = 0;
    }
  }
}
