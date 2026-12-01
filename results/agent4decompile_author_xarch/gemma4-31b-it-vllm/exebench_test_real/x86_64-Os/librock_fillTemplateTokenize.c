#include <string.h>
#include <stdlib.h>
#include <stdio.h>

char * librock_fillTemplateTokenize(void *param_1,int param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  void *pvVar3;
  void *pvVar4;
  
  iVar1 = *param_3;
  pvVar4 = (void *)((long)param_1 + (long)param_2);
  pvVar3 = memchr(pvVar4,0x40,(long)iVar1);
  if (pvVar3 != (void *)0x0) {
    iVar2 = (int)pvVar4;
    if (pvVar3 <= pvVar4) {
      if (((1 < iVar1) && (*(char *)((long)pvVar4 + 1) == '/')) &&
         (*(char *)((long)pvVar4 + 2) == '/')) {
        pvVar3 = memchr(pvVar4,10,(long)iVar1);
        if (pvVar3 != (void *)0x0) {
          iVar2 = (int)pvVar3 - iVar2;
          if ((param_1 == pvVar4) || (*(char *)((long)pvVar4 + -1) == '\n')) {
            iVar2 = iVar2 + 1;
          }
          *param_3 = iVar2;
        }
        return "1-comment";
      }
      pvVar4 = memchr((void *)((long)pvVar4 + 1),0x40,(long)(iVar1 + -1));
      if (pvVar4 == (void *)0x0) {
        return "2-Error-non-closing";
      }
      *param_3 = ((int)pvVar4 + 1) - iVar2;
      return "3-parameter";
    }
    *param_3 = (int)pvVar3 - iVar2;
  }
  return "0-body";
}
