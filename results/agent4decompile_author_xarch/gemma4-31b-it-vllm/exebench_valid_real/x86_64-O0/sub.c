#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdbool.h>
#include <stdint.h>

void sub(long param_1, uint32_t param_2, int param_3, int param_4)
{
  int iVar1;
  bool bVar2;
  char cVar3;
  int iVar4;
  int local_20;
  
  iVar1 = (int)param_2 % 0x1a + 0x1a;
  if (((int)param_2 < 0) && ((param_2 & 1) != 0)) {
    bVar2 = true;
  }
  else {
    bVar2 = false;
  }
  for (local_20 = 0; local_20 < param_4; local_20 = local_20 + 1) {
    if ((*(char *)(param_1 + local_20) < 'A') || ('Z' < *(char *)(param_1 + local_20))) {
      if ((*(char *)(param_1 + local_20) < 'a') || ('z' < *(char *)(param_1 + local_20))) {
        if (('/' < *(char *)(param_1 + local_20)) && (*(char *)(param_1 + local_20) < ':')) {
          iVar4 = (int)*(char *)(param_1 + local_20) + param_3 % 10 + -0x26;
          *(char *)(param_1 + local_20) = (char)iVar4 + (char)(iVar4 / 10) * -10 + '0';
        }
      }
      else {
        iVar4 = (iVar1 + *(char *)(param_1 + local_20) + -0x61) % 0x1a;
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
      iVar4 = (iVar1 + *(char *)(param_1 + local_20) + -0x41) % 0x1a;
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
  return;
}
