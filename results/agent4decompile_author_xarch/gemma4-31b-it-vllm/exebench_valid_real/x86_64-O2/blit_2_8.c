#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdint.h>

typedef uint32_t uint;
typedef uint8_t byte;
typedef uint8_t undefined1;

void blit_2_8(uint param_1, uint param_2, char param_3, undefined1 param_4, long param_5,
              undefined1 *param_6)
{
  uint uVar1;
  byte bVar2;
  byte bVar3;
  uint uVar4;

  uVar4 = (param_2 >> 1 & 0x55) | (param_1 & 0xffffffaa);
  uVar1 = (param_1 * 2 & 0xffffffaa) | (param_2 & 0x55);
  bVar3 = (byte)uVar4;
  bVar2 = (byte)uVar1;
  switch (param_4) {
  case 0:
    if (0x3f < bVar3) {
      *param_6 = *(undefined1 *)(param_5 + (unsigned long)(bVar3 >> 6));
    }
    param_3 = param_3 + -1;
    if (param_3 == '\0') {
      return;
    }
    param_6 = param_6 + 1;
  case 1:
    if (0x3f < bVar2) {
      *param_6 = *(undefined1 *)(param_5 + (unsigned long)(bVar2 >> 6));
    }
    param_3 = param_3 + -1;
    if (param_3 != '\0') {
      param_6 = param_6 + 1;
switchD_00101144_caseD_2:
      if ((uVar4 & 0x30) != 0) {
        *param_6 = *(undefined1 *)(param_5 + (unsigned long)(bVar3 >> 4 & 3));
      }
      param_3 = param_3 + -1;
      if (param_3 != '\0') {
        param_6 = param_6 + 1;
switchD_00101144_caseD_3:
        if ((uVar1 & 0x30) != 0) {
          *param_6 = *(undefined1 *)(param_5 + (unsigned long)(bVar2 >> 4 & 3));
        }
        param_3 = param_3 + -1;
        if (param_3 != '\0') {
          param_6 = param_6 + 1;
switchD_00101144_caseD_4:
          if ((uVar4 & 0xc) != 0) {
            *param_6 = *(undefined1 *)(param_5 + (unsigned long)(bVar3 >> 2 & 3));
          }
          param_3 = param_3 + -1;
          if (param_3 != '\0') {
            param_6 = param_6 + 1;
switchD_00101144_caseD_5:
            if ((uVar1 & 0xc) != 0) {
              *param_6 = *(undefined1 *)(param_5 + (unsigned long)(bVar2 >> 2 & 3));
            }
            param_3 = param_3 + -1;
            if (param_3 != '\0') {
              param_6 = param_6 + 1;
switchD_00101144_caseD_6:
              if ((uVar4 & 3) == 0) {
                if (param_3 == '\x01') {
                  return;
                }
              }
              else {
                *param_6 = *(undefined1 *)(param_5 + (unsigned long)(uVar4 & 3));
                if (param_3 == '\x01') {
                  return;
                }
              }
              param_6 = param_6 + 1;
              goto switchD_00101144_caseD_7;
            }
          }
        }
      }
    }
    break;
  case 2:
    goto switchD_00101144_caseD_2;
  case 3:
    goto switchD_00101144_caseD_3;
  case 4:
    goto switchD_00101144_caseD_4;
  case 5:
    goto switchD_00101144_caseD_5;
  case 6:
    goto switchD_00101144_caseD_6;
  case 7:
switchD_00101144_caseD_7:
    if ((uVar1 & 3) != 0) {
      *param_6 = *(undefined1 *)(param_5 + (unsigned long)(uVar1 & 3));
    }
    break;
  default:
    break;
  }
  return;
}
