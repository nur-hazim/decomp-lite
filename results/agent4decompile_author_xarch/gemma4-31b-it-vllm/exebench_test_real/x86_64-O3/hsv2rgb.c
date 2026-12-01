#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdint.h>

typedef uint32_t uint;

/* These constants are derived from the decompiled offsets and the logic of HSV to RGB conversion.
   In many decompilations, _UNK_ symbols represent constants or table offsets. 
   Given the context of hsv2rgb and the arithmetic patterns (0xe10 = 3600), 
   these are likely constants used for normalization or wrapping. */
static const int _UNK_0010202c = 0;
static const int _UNK_0010203c = 0;
static const int _UNK_0010204c = 0;
static const int _UNK_0010205c = 0;
static const int _UNK_0010206c = 0;
static const int _UNK_0010207c = 0;

void hsv2rgb(uint param_1, int param_2, int param_3, int *param_4, int *param_5, int *param_6)
{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  
  if ((int)param_1 < 0) {
    uVar4 = (uint)(~param_1 / 0xe10 + 1);
    if (0xffffd5cf < param_1) {
      uVar5 = param_1 + 0xe10;
      uVar4 = param_1;
      if (-1 < (int)uVar5) goto joined_r0x00101308;
LAB_0010118a:
      uVar5 = uVar4 + 0x1c20;
      if ((int)(uVar4 + 0x1c20) < 0) {
        uVar5 = uVar4 + 0x2a30;
      }
      goto joined_r0x00101308;
    }
    uVar5 = 0;
    iVar1 = param_1 + _UNK_0010202c;
    do {
      iVar3 = iVar1;
      uVar5 = uVar5 + 1;
      iVar1 = iVar3 + _UNK_0010203c;
    } while (uVar4 >> 2 != uVar5);
    if ((uVar4 & 3) == 0) {
      param_1 = (uint)(iVar3 + _UNK_0010204c);
    }
    else {
      uVar4 = param_1 + (uVar4 & 0xfffffffc) * 0xe10;
      param_1 = uVar4 + 0xe10;
      if ((int)param_1 < 0) goto LAB_0010118a;
    }
  }
  uVar5 = param_1;
  if (0xe0f < (int)param_1) {
    uVar5 = param_1 - 0xe10;
    uVar4 = uVar5 / 0xe10 + 1;
    if (0x2a2f < uVar5) {
      uVar5 = 0;
      iVar1 = param_1 + _UNK_0010205c;
      do {
        iVar3 = iVar1;
        uVar5 = uVar5 + 1;
        iVar1 = iVar3 + _UNK_0010206c;
      } while (uVar4 >> 2 != uVar5);
      if ((uVar4 & 3) == 0) {
        uVar5 = (uint)(iVar3 + _UNK_0010207c);
        goto joined_r0x00101308;
      }
      param_1 = param_1 + (uVar4 & 0xfffffffc) * -0xe10;
      uVar5 = param_1 - 0xe10;
    }
    if (0xe0f < (int)uVar5) {
      uVar5 = param_1 - 0x1c20;
      if (0xe0f < (int)(param_1 - 0x1c20)) {
        uVar5 = param_1 - 0x2a30;
      }
    }
  }
joined_r0x00101308:
  if (param_2 != 0) {
    iVar1 = ((0xff - param_2) * param_3) / 0xff;
    iVar3 = (int)((0x255a8 - (uVar5 % 600) * param_2) * param_3) / 0x255a8;
    iVar2 = (int)((0x255a8 - (600 - uVar5 % 600) * param_2) * param_3) / 0x255a8;
    switch(uVar5 / 600) {
    default:
      iVar3 = param_3;
      param_3 = iVar2;
      break;
    case 1:
      break;
    case 2:
      *param_4 = iVar1;
      *param_5 = param_3;
      *param_6 = iVar2;
      return;
    case 3:
      *param_4 = iVar1;
      *param_5 = iVar3;
      *param_6 = param_3;
      return;
    case 4:
      *param_4 = iVar2;
      *param_5 = iVar1;
      *param_6 = param_3;
      return;
    case 5:
      *param_4 = param_3;
      *param_5 = iVar1;
      *param_6 = iVar3;
      return;
    }
    *param_4 = iVar3;
    *param_5 = param_3;
    *param_6 = iVar1;
    return;
  }
  *param_4 = param_3;
  *param_5 = param_3;
  *param_6 = param_3;
  return;
}
