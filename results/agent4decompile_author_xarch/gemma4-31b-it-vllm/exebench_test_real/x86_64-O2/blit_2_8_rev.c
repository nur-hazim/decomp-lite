#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdint.h>

typedef uint32_t uint;
typedef uint8_t byte;
typedef uint8_t undefined1;

void blit_2_8_rev(uint param_1, uint param_2, char param_3, undefined1 param_4, long param_5,
                 undefined1 *param_6)
{
  byte bVar1;
  uint uVar2;
  byte bVar3;
  uint uVar4;
  
  uVar4 = (param_2 >> 1 & 0x55) | (param_1 & 0xffffffaa);
  uVar2 = (param_1 * 2 & 0xffffffaa) | (param_2 & 0x55);
  bVar1 = (byte)uVar2;
  bVar3 = (byte)uVar4;
  switch(param_4) {
  case 0:
    if ((uVar2 & 3) != 0) {
      *param_6 = *(undefined1 *)(param_5 + (unsigned long)(uVar2 & 3));
    }
    param_3 = param_3 + -1;
    if (param_3 == '\0') {
      return;
    }
    param_6 = param_6 + 1;
  case 1:
    if ((uVar4 & 3) != 0) {
      *param_6 = *(undefined1 *)(param_5 + (unsigned long)(uVar4 & 3));
    }
    param_3 = param_3 + -1;
    if (param_3 != '\0') {
      param_6 = param_6 + 1;
switchD_00101143_caseD_2:
      if ((uVar2 & 0xc) != 0) {
        *param_6 = *(undefined1 *)(param_5 + (unsigned long)(bVar1 >> 2 & 3));
      }
      param_3 = param_3 + -1;
      if (param_3 != '\0') {
        param_6 = param_6 + 1;
switchD_00101143_caseD_3:
        if ((uVar4 & 0xc) != 0) {
          *param_6 = *(undefined1 *)(param_5 + (unsigned long)(bVar3 >> 2 & 3));
        }
        param_3 = param_3 + -1;
        if (param_3 != '\0') {
          param_6 = param_6 + 1;
switchD_00101143_caseD_4:
          if ((uVar2 & 0x30) != 0) {
            *param_6 = *(undefined1 *)(param_5 + (unsigned long)(bVar1 >> 4 & 3));
          }
          param_3 = param_3 + -1;
          if (param_3 != '\0') {
            param_6 = param_6 + 1;
switchD_00101143_caseD_5:
            if ((uVar4 & 0x30) != 0) {
              *param_6 = *(undefined1 *)(param_5 + (unsigned long)(bVar3 >> 4 & 3));
            }
            param_3 = param_3 + -1;
            if (param_3 != '\0') {
              param_6 = param_6 + 1;
switchD_00101143_caseD_6:
              if (bVar1 < 0x40) {
                if (param_3 == '\x01') {
                  return;
                }
              }
              else {
                *param_6 = *(undefined1 *)(param_5 + (unsigned long)(bVar1 >> 6));
                if (param_3 == '\x01') {
                  return;
                }
              }
              param_6 = param_6 + 1;
              goto switchD_00101143_caseD_7;
            }
          }
        }
      }
    }
    break;
  case 2:
    goto switchD_00101143_caseD_2;
  case 3:
    goto switchD_00101143_caseD_3;
  case 4:
    goto switchD_00101143_caseD_4;
  case 5:
    goto switchD_00101143_caseD_5;
  case 6:
    goto switchD_00101143_caseD_6;
  case 7:
switchD_00101143_caseD_7:
    if (0x3f < bVar3) {
      *param_6 = *(undefined1 *)(param_5 + (unsigned long)(bVar3 >> 6));
    }
    break;
  default:
    break;
  }
  return;
}
