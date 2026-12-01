#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdbool.h>
#include <stdint.h>

typedef uint8_t undefined1;
typedef uint32_t undefined4;

void findmin(int *param_1, undefined1 **param_2)
{
  int iVar1;
  int iVar2;
  int iVar3;
  bool bVar4;
  
  iVar1 = *param_1;
  iVar2 = param_1[1];
  if (iVar1 == iVar2 || iVar1 < iVar2) {
    if (iVar1 == iVar2) {
      *(undefined4 *)(*param_2 + 4) = 1;
    }
    iVar3 = param_1[2];
    bVar4 = iVar1 == iVar3;
    iVar2 = iVar1;
    if (iVar1 <= iVar3) {
      if (bVar4) {
        *(undefined4 *)(*param_2 + 8) = 1;
      }
      bVar4 = param_1[3] == iVar2;
      if (iVar2 <= param_1[3]) {
        if (bVar4) {
          *(undefined4 *)(*param_2 + 0xc) = 1;
        }
        return;
      }
      *param_2 = (undefined1 *)0x0;
      *(undefined4 *)(*param_2 + 0xc) = 1;
      return;
    }
  }
  else {
    *param_2 = (undefined1 *)0x0;
    *(undefined4 *)(*param_2 + 4) = 1;
    iVar3 = param_1[2];
    bVar4 = iVar2 == iVar3;
    if (iVar2 <= iVar3) {
      if (bVar4) {
        *(undefined4 *)(*param_2 + 8) = 1;
      }
      bVar4 = param_1[3] == iVar2;
      if (iVar2 <= param_1[3]) {
        if (bVar4) {
          *(undefined4 *)(*param_2 + 0xc) = 1;
        }
        return;
      }
      *param_2 = (undefined1 *)0x0;
      *(undefined4 *)(*param_2 + 0xc) = 1;
      return;
    }
  }
  *param_2 = (undefined1 *)0x0;
  *(undefined4 *)(*param_2 + 8) = 1;
  bVar4 = param_1[3] == iVar3;
  if (iVar3 <= param_1[3]) {
    if (bVar4) {
      *(undefined4 *)(*param_2 + 0xc) = 1;
    }
    return;
  }
  *param_2 = (undefined1 *)0x0;
  *(undefined4 *)(*param_2 + 0xc) = 1;
  return;
}
