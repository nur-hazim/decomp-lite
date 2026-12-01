#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdbool.h>
#include <stdint.h>

typedef uint32_t undefined4;
typedef uint8_t byte;

bool parse_uuid(char *param_1, undefined4 *param_2)
{
  char cVar1;
  int iVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;
  
  param_2[0] = 0;
  param_2[1] = 0;
  param_2[2] = 0;
  param_2[3] = 0;
  cVar1 = *param_1;
  if (cVar1 == '\0') {
    iVar4 = 0;
  }
  else {
    iVar4 = 0;
    do {
      param_1 = param_1 + 1;
      if ((byte)(cVar1 - 0x30U) < 10) {
        iVar5 = cVar1 - 0x30;
        if (iVar4 < 0x20) {
          iVar2 = iVar4;
          if (-1 < iVar4) {
            iVar2 = iVar4;
          } else {
            iVar2 = iVar4 + 7;
          }
          param_2[iVar2 >> 3] = param_2[iVar2 >> 3] * 0x10 + iVar5;
        }
        iVar4 = iVar4 + 1;
      }
      else {
        if ((byte)(cVar1 + 0x9fU) < 6) {
          iVar5 = cVar1 - 0x57;
          if (iVar4 < 0x20) {
            iVar2 = iVar4;
            if (-1 < iVar4) {
              iVar2 = iVar4;
            } else {
              iVar2 = iVar4 + 7;
            }
            param_2[iVar2 >> 3] = param_2[iVar2 >> 3] * 0x10 + iVar5;
          }
          iVar4 = iVar4 + 1;
        }
        else if ((byte)(cVar1 + 0xbfU) < 6) {
          iVar5 = cVar1 - 0x37;
          if (iVar4 < 0x20) {
            iVar2 = iVar4;
            if (-1 < iVar4) {
              iVar2 = iVar4;
            } else {
              iVar2 = iVar4 + 7;
            }
            param_2[iVar2 >> 3] = param_2[iVar2 >> 3] * 0x10 + iVar5;
          }
          iVar4 = iVar4 + 1;
        }
        else {
          pcVar3 = strchr(":. -", cVar1);
          if (pcVar3 == (char *)0x0) {
            return false;
          }
        }
      }
      cVar1 = *param_1;
    } while (cVar1 != '\0');
  }
  return iVar4 == 0x20;
}
