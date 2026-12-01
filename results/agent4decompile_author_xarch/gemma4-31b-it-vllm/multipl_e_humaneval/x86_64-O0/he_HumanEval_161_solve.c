#include <string.h>
#include <stdlib.h>
#include <stdio.h>

void * he_HumanEval_161_solve(char *param_1)

{
  char cVar1;
  bool bVar2;
  void *pvVar3;
  size_t sVar4;
  ulong local_30;
  ulong local_28;
  ulong local_20;
  
  if (param_1 == (char *)0x0) {
    pvVar3 = (void *)0x0;
  }
  else {
    sVar4 = strlen(param_1);
    bVar2 = false;
    for (local_30 = 0; local_30 < sVar4; local_30 = local_30 + 1) {
      if ((('`' < param_1[local_30]) && (param_1[local_30] < '{')) ||
         (('@' < param_1[local_30] && (param_1[local_30] < '[')))) {
        bVar2 = true;
        break;
      }
    }
    pvVar3 = malloc(sVar4 + 1);
    if (pvVar3 == (void *)0x0) {
      pvVar3 = (void *)0x0;
    }
    else {
      if (bVar2) {
        for (local_28 = 0; local_28 < sVar4; local_28 = local_28 + 1) {
          cVar1 = param_1[local_28];
          if ((cVar1 < 'a') || ('z' < cVar1)) {
            if ((cVar1 < 'A') || ('Z' < cVar1)) {
              *(char *)((long)pvVar3 + local_28) = cVar1;
            }
            else {
              *(char *)(local_28 + (long)pvVar3) = cVar1 + ' ';
            }
          }
          else {
            *(char *)(local_28 + (long)pvVar3) = cVar1 + -0x20;
          }
        }
      }
      else {
        for (local_20 = 0; local_20 < sVar4; local_20 = local_20 + 1) {
          *(char *)(local_20 + (long)pvVar3) = param_1[(sVar4 - local_20) + -1];
        }
      }
      *(undefined1 *)(sVar4 + (long)pvVar3) = 0;
    }
  }
  return pvVar3;
}
