#include <string.h>
#include <stdlib.h>
#include <stdio.h>

char * librock_fillTemplateTokenize(void *param_1,int param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  void *pvVar3;
  void *pvVar4;
  char *pcVar5;
  
  pvVar4 = (void *)((long)param_1 + (long)param_2);
  iVar1 = *param_3;
  pvVar3 = memchr(pvVar4,0x40,(long)iVar1);
  pcVar5 = "0-body";
  if (pvVar3 != (void *)0x0) {
    iVar2 = (int)pvVar4;
    if (pvVar4 < pvVar3) {
      *param_3 = (int)pvVar3 - iVar2;
    }
    else if (((iVar1 < 2) || (*(char *)((long)pvVar4 + 1) != '/')) ||
            (*(char *)((long)pvVar4 + 2) != '/')) {
      pvVar4 = memchr((void *)((long)pvVar4 + 1),0x40,(long)(iVar1 + -1));
      pcVar5 = "2-Error-non-closing";
      if (pvVar4 != (void *)0x0) {
        *param_3 = ((int)pvVar4 + 1) - iVar2;
        pcVar5 = "3-parameter";
      }
    }
    else {
      pvVar3 = memchr(pvVar4,10,(long)iVar1);
      pcVar5 = "1-comment";
      if (pvVar3 != (void *)0x0) {
        if ((param_1 == pvVar4) || (*(char *)((long)pvVar4 + -1) == '\n')) {
          *param_3 = ((int)pvVar3 - iVar2) + 1;
          pcVar5 = "1-comment";
        }
        else {
          *param_3 = (int)pvVar3 - iVar2;
          pcVar5 = "1-comment";
        }
      }
    }
  }
  return pcVar5;
}
