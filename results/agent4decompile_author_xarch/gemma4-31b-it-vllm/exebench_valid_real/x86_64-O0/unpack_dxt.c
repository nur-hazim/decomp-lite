#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdint.h>

typedef uint8_t byte;
typedef uint16_t ushort;
typedef uint8_t undefined1;
typedef uint32_t uint;
typedef uint64_t ulong;

void unpack_dxt(byte param_1, ushort param_2, ushort param_3, undefined1 *param_4)
{
  ushort uVar1;
  ushort uVar2;
  ushort uVar3;
  ushort uVar4;
  ushort uVar5;
  ushort uVar6;
  
  uVar1 = (param_2 & 0x1f) << 3;
  uVar2 = (param_2 >> 5 & 0x3f) << 2;
  uVar3 = (param_2 >> 0xb) << 3;
  uVar4 = (param_3 & 0x1f) << 3;
  uVar5 = (param_3 >> 5 & 0x3f) << 2;
  uVar6 = (param_3 >> 0xb) << 3;
  if (param_1 == 3) {
    if (param_3 < param_2) {
      *param_4 = (char)((ulong)(long)(int)((uint)uVar1 + (uint)uVar4 * 2) / 3);
      param_4[1] = (char)((ulong)(long)(int)((uint)uVar2 + (uint)uVar5 * 2) / 3);
      param_4[2] = (char)((ulong)(long)(int)((uint)uVar3 + (uint)uVar6 * 2) / 3);
    }
    else {
      param_4[2] = 0;
      param_4[1] = param_4[2];
      *param_4 = param_4[1];
    }
  }
  else if (param_1 < 4) {
    if (param_1 == 2) {
      if (param_3 < param_2) {
        *param_4 = (char)((ulong)(long)(int)((uint)uVar4 + (uint)uVar1 + (uint)uVar1) / 3);
        param_4[1] = (char)((ulong)(long)(int)((uint)uVar5 + (uint)uVar2 + (uint)uVar2) / 3);
        param_4[2] = (char)((ulong)(long)(int)((uint)uVar6 + (uint)uVar3 + (uint)uVar3) / 3);
      }
      else {
        *param_4 = (char)(((uint)uVar4 + (uint)uVar1) / 2);
        param_4[1] = (char)(((uint)uVar5 + (uint)uVar2) / 2);
        param_4[2] = (char)(((uint)uVar6 + (uint)uVar3) / 2);
      }
    }
    else if (param_1 < 3) {
      if (param_1 == 0) {
        *param_4 = (char)uVar1;
        param_4[1] = (char)uVar2;
        param_4[2] = (char)uVar3;
      }
      else if (param_1 == 1) {
        *param_4 = (char)uVar4;
        param_4[1] = (char)uVar5;
        param_4[2] = (char)uVar6;
      }
    }
  }
}
