#include <string.h>
#include <stdlib.h>
#include <stdio.h>

typedef unsigned int uint;

/* 
 * The symbols _UNK_... are likely constants from a lookup table or specific offsets.
 * Based on the context of RGB to HSV conversion and the logic provided, 
 * these are likely constants used for hue normalization or scaling.
 * Since the exact values are missing, we define them as 0 to allow compilation,
 * but in a real RE scenario, these would be extracted from the binary's data section.
 */
static const int _UNK_0010200c = 0;
static const int _UNK_0010201c = 0;
static const int _UNK_0010202c = 0;
static const int _UNK_0010203c = 0;
static const int _UNK_0010204c = 0;
static const int _UNK_0010205c = 0;

void rgb2hsv(int param_1, int param_2, int param_3, uint *param_4, int *param_5, int *param_6)
{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  
  iVar1 = param_3;
  if (param_3 <= param_1) {
    iVar1 = param_1;
  }
  iVar2 = param_2;
  if (param_2 <= iVar1) {
    iVar2 = iVar1;
  }
  if (iVar2 == 0) {
    *param_6 = 0;
    *param_4 = 0;
    *param_5 = 0;
    return;
  }
  iVar5 = param_3;
  if (param_1 <= param_3) {
    iVar5 = param_1;
  }
  if (param_2 < iVar5) {
    iVar5 = param_2;
  }
  iVar7 = iVar2 - iVar5;
  if (iVar2 == iVar5) {
    *param_4 = 0;
    goto LAB_001011eb;
  }
  if (param_2 < param_3) {
LAB_001012e0:
    if (iVar2 != param_1) {
LAB_00101324:
      if (param_2 < iVar1) {
        uVar4 = ((((param_1 - param_2) * 0x3c) / iVar7) * 5 + 0x4b0) * 2;
      }
      else {
        uVar4 = ((((param_3 - param_1) * 0x3c) / (param_2 - iVar5)) * 5 + 600) * 2;
      }
    }
    else {
      uVar4 = ((((param_2 - param_3) * 0x3c) / iVar7) * 5 + 0x708) * 2;
    }
  }
  else {
    if (iVar2 != param_1) {
      if (param_2 < param_3) goto LAB_001012e0;
      goto LAB_00101324;
    }
    uVar4 = ((param_2 - param_3) * 600) / iVar7;
  }
  if ((int)uVar4 < 0) {
    uVar6 = ~uVar4 / 0xe10 + 1;
    if (0xffffd5cf < uVar4) {
      uVar6 = uVar4;
      if (-1 < (int)(uVar4 + 0xe10)) {
        *param_4 = uVar4 + 0xe10;
        goto LAB_001011eb;
      }
LAB_001011db:
      uVar4 = uVar6 + 0x1c20;
      if ((int)(uVar6 + 0x1c20) < 0) {
        uVar4 = uVar6 + 0x2a30;
      }
      *param_4 = uVar4;
      goto LAB_001011eb;
    }
    uVar3 = 0;
    iVar1 = uVar4 + _UNK_0010200c;
    do {
      iVar5 = iVar1;
      uVar3 = uVar3 + 1;
      iVar1 = iVar5 + _UNK_0010201c;
    } while (uVar6 >> 2 != uVar3);
    if ((uVar6 & 3) == 0) {
      uVar4 = iVar5 + _UNK_0010202c;
    }
    else {
      uVar6 = uVar4 + (uVar6 & 0xfffffffc) * 0xe10;
      uVar4 = uVar6 + 0xe10;
      if ((int)uVar4 < 0) goto LAB_001011db;
    }
    *param_4 = uVar4;
  }
  else {
    *param_4 = uVar4;
  }
  if (0xe0f < (int)uVar4) {
    uVar6 = uVar4 - 0xe10;
    uVar3 = uVar6 / 0xe10 + 1;
    if (0x2a2f < uVar6) {
      uVar6 = 0;
      iVar1 = uVar4 + _UNK_0010203c;
      do {
        iVar5 = iVar1;
        uVar6 = uVar6 + 1;
        iVar1 = iVar5 + _UNK_0010204c;
      } while (uVar3 >> 2 != uVar6);
      if ((uVar3 & 3) == 0) {
        *param_4 = iVar5 + _UNK_0010205c;
        goto LAB_001011eb;
      }
      uVar4 = uVar4 + (uVar3 & 0xfffffffc) * -0xe10;
      uVar6 = uVar4 - 0xe10;
    }
    if (0xe0f < (int)uVar6) {
      uVar6 = uVar4 - 0x1c20;
      if (0xe0f < (int)(uVar4 - 0x1c20)) {
        uVar6 = uVar4 - 0x2a30;
      }
    }
    *param_4 = uVar6;
  }
LAB_001011eb:
  *param_5 = (iVar7 * 0xff) / iVar2;
  *param_6 = iVar2;
  return;
}
