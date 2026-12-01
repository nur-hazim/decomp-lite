#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdbool.h>
#include <stdint.h>

typedef uint8_t undefined1;

int cipher(long param_1, uint param_2, int param_3)
{
  undefined1 uVar1;
  bool bVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  int local_28;
  int local_20;
  
  for (local_28 = 0; *(char *)(param_1 + local_28) != '\0'; local_28 = local_28 + 1) {
  }
  local_28 = local_28 + 1;
  if (0x401 < local_28) {
    local_28 = 0x401;
    *(undefined1 *)(param_1 + 0x401) = 0;
  }
  iVar5 = (int)param_2 % 0x1a + 0x1a;
  if (((int)param_2 < 0) && ((param_2 & 1) != 0)) {
    bVar2 = true;
  }
  else {
    bVar2 = false;
  }
  for (local_20 = 0; local_20 < local_28; local_20 = local_20 + 1) {
    if ((*(char *)(param_1 + local_20) < 'A') || ('Z' < *(char *)(param_1 + local_20))) {
      if ((*(char *)(param_1 + local_20) < 'a') || ('z' < *(char *)(param_1 + local_20))) {
        if (('/' < *(char *)(param_1 + local_20)) && (*(char *)(param_1 + local_20) < ':')) {
          iVar4 = (int)*(char *)(param_1 + local_20) + param_3 % 10 + -0x26;
          *(char *)(param_1 + local_20) = (char)iVar4 + (char)(iVar4 / 10) * -10 + '0';
        }
      }
      else {
        iVar4 = (iVar5 + *(char *)(param_1 + local_20) + -0x61) % 0x1a;
        if (bVar2) {
          if ((iVar4 - 0x41U & 1) == 0) {
            cVar3 = 'A';
          }
          else {
            cVar3 = 'a';
          }
        }
        else if ((iVar4 - 0x41U & 1) == 0) {
          cVar3 = 'a';
        }
        else {
          cVar3 = 'A';
        }
        *(char *)(param_1 + local_20) = (char)iVar4 + cVar3;
      }
    }
    else {
      iVar4 = (iVar5 + *(char *)(param_1 + local_20) + -0x41) % 0x1a;
      if (bVar2) {
        if ((iVar4 - 0x41U & 1) == 0) {
          cVar3 = 'a';
        }
        else {
          cVar3 = 'A';
        }
      }
      else if ((iVar4 - 0x41U & 1) == 0) {
        cVar3 = 'A';
      }
      else {
        cVar3 = 'a';
      }
      *(char *)(param_1 + local_20) = (char)iVar4 + cVar3;
    }
  }
  iVar5 = local_28 % 4;
  for (local_20 = 0; local_20 < local_28 - iVar5; local_20 = local_20 + 4) {
    uVar1 = *(undefined1 *)(param_1 + local_20);
    *(undefined1 *)(param_1 + local_20) = *(undefined1 *)(param_1 + (long)local_20 + 2);
    *(undefined1 *)((long)local_20 + 2 + param_1) = uVar1;
    uVar1 = *(undefined1 *)(param_1 + (long)local_20 + 1);
    *(undefined1 *)(param_1 + (long)local_20 + 1) = *(undefined1 *)(param_1 + (long)local_20 + 3);
    *(undefined1 *)((long)local_20 + 3 + param_1) = uVar1;
  }
  if (iVar5 != 0) {
    if (iVar5 == 3) {
      uVar1 = *(undefined1 *)(param_1 + local_20);
      *(undefined1 *)(param_1 + local_20) = *(undefined1 *)(param_1 + (long)local_20 + 2);
      *(undefined1 *)((long)local_20 + 2 + param_1) = uVar1;
    }
    else if (((iVar5 < 4) && (iVar5 != 1)) && (iVar5 == 2)) {
      uVar1 = *(undefined1 *)(param_1 + local_20);
      *(undefined1 *)(param_1 + local_20) = *(undefined1 *)(param_1 + (long)local_20 + 1);
      *(undefined1 *)((long)local_20 + 1 + param_1) = uVar1;
    }
  }
  return local_28;
}
