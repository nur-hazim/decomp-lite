#include <string.h>
#include <stdlib.h>
#include <stdio.h>

void * he_HumanEval_89_encrypt(char *param_1)

{
  char cVar1;
  size_t sVar2;
  void *pvVar3;
  size_t sVar4;
  
  if (param_1 == (char *)0x0) {
    pvVar3 = (void *)0x0;
  }
  else {
    sVar2 = strlen(param_1);
    pvVar3 = malloc(sVar2 + 1);
    if (pvVar3 != (void *)0x0) {
      if (sVar2 != 0) {
        sVar4 = 0;
        do {
          cVar1 = param_1[sVar4];
          if ((byte)(cVar1 + 0x9fU) < 0x1a) {
            cVar1 = (char)(cVar1 + -0x5d) + (char)((cVar1 + -0x5d) / 0x1a) * -0x1a + 'a';
          }
          else if ((byte)(cVar1 + 0xbfU) < 0x1a) {
            cVar1 = (char)(cVar1 + -0x3d) + (char)((cVar1 + -0x3d) / 0x1a) * -0x1a + 'A';
          }
          *(char *)((long)pvVar3 + sVar4) = cVar1;
          sVar4 = sVar4 + 1;
        } while (sVar2 != sVar4);
      }
      *(undefined1 *)((long)pvVar3 + sVar2) = 0;
    }
  }
  return pvVar3;
}
