#include <string.h>
#include <stdlib.h>
#include <stdio.h>

void * he_HumanEval_161_solve(char *param_1)

{
  bool bVar1;
  size_t sVar2;
  void *pvVar3;
  char cVar4;
  size_t sVar5;
  
  if (param_1 == (char *)0x0) {
    return (void *)0x0;
  }
  sVar2 = strlen(param_1);
  sVar5 = 0;
  do {
    if (sVar5 == sVar2) {
      bVar1 = false;
LAB_00101176:
      pvVar3 = malloc(sVar2 + 1);
      if (pvVar3 == (void *)0x0) {
        pvVar3 = (void *)0x0;
      }
      else {
        if (bVar1) {
          for (sVar5 = 0; sVar5 != sVar2; sVar5 = sVar5 + 1) {
            cVar4 = param_1[sVar5];
            if ((byte)(cVar4 + 0x9fU) < 0x1a) {
              cVar4 = cVar4 + -0x20;
            }
            else if ((byte)(cVar4 + 0xbfU) < 0x1a) {
              cVar4 = cVar4 + ' ';
            }
            *(char *)((long)pvVar3 + sVar5) = cVar4;
          }
        }
        else {
          for (sVar5 = 0; sVar5 != sVar2; sVar5 = sVar5 + 1) {
            *(char *)((long)pvVar3 + sVar5) = param_1[(sVar2 - 1) - sVar5];
          }
        }
        *(undefined1 *)((long)pvVar3 + sVar2) = 0;
      }
      return pvVar3;
    }
    if ((byte)((param_1[sVar5] & 0xdfU) + 0xbf) < 0x1a) {
      bVar1 = true;
      goto LAB_00101176;
    }
    sVar5 = sVar5 + 1;
  } while( true );
}
