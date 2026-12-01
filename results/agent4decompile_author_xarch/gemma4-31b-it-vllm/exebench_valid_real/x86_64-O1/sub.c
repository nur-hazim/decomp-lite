#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdint.h>

typedef uint32_t uint;
typedef uint8_t byte;

void sub(char *param_1, uint param_2, int param_3, int param_4)
{
  char *pcVar1;
  uint uVar2;
  int iVar3;
  char cVar4;
  
  uVar2 = param_2 & 1;
  if (-1 < (int)param_2) {
    uVar2 = 0;
  }
  if (0 < param_4) {
    pcVar1 = param_1 + param_4;
    do {
      cVar4 = *param_1;
      if ((byte)(cVar4 + 0xbfU) < 0x1a) {
        iVar3 = ((int)param_2 % 0x1a + -0x27 + (int)cVar4) % 0x1a;
        if (uVar2 == 0) {
          cVar4 = (-((iVar3 - 0x41U & 1) == 0) & 0xe0U) + 0x61;
        }
        else {
          cVar4 = (-((iVar3 - 0x41U & 1) == 0) & 0x20U) + 0x41;
        }
        *param_1 = (char)iVar3 + cVar4;
      }
      else if ((byte)(cVar4 + 0x9fU) < 0x1a) {
        iVar3 = ((int)param_2 % 0x1a + -0x47 + (int)cVar4) % 0x1a;
        if (uVar2 == 0) {
          cVar4 = (-((iVar3 - 0x41U & 1) == 0) & 0x20U) + 0x41;
        }
        else {
          cVar4 = (-((iVar3 - 0x41U & 1) == 0) & 0xe0U) + 0x61;
        }
        *param_1 = (char)iVar3 + cVar4;
      }
      else if ((byte)(cVar4 - 0x30U) < 10) {
        iVar3 = param_3 % 10 + -0x26 + (int)cVar4;
        *param_1 = (char)iVar3 + (char)(iVar3 / 10) * -10 + '0';
      }
      param_1 = param_1 + 1;
    } while (param_1 != pcVar1);
  }
  return;
}
