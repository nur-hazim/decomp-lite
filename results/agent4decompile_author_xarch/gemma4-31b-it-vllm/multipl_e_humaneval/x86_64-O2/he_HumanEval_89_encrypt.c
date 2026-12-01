#include <string.h>
#include <stdlib.h>
#include <stdio.h>

void * he_HumanEval_89_encrypt(char *param_1)

{
  uint uVar1;
  char cVar2;
  size_t sVar3;
  void *pvVar4;
  size_t sVar5;
  
  if (param_1 == (char *)0x0) {
    return (void *)0x0;
  }
  sVar3 = strlen(param_1);
  pvVar4 = malloc(sVar3 + 1);
  if (pvVar4 == (void *)0x0) {
    return (void *)0x0;
  }
  sVar5 = 0;
  if (sVar3 != 0) {
    do {
      while( true ) {
        cVar2 = param_1[sVar5];
        if (0x19 < (byte)(cVar2 + 0x9fU)) break;
        cVar2 = (char)(((int)cVar2 - 0x5dU) % 0x1a) + 'a';
LAB_00101199:
        *(char *)((long)pvVar4 + sVar5) = cVar2;
        sVar5 = sVar5 + 1;
        if (sVar3 == sVar5) goto LAB_001011df;
      }
      if (0x19 < (byte)(cVar2 + 0xbfU)) goto LAB_00101199;
      uVar1 = (int)cVar2 - 0x3d;
      *(char *)((long)pvVar4 + sVar5) = (char)uVar1 + (char)(uVar1 / 0x1a) * -0x1a + 'A';
      sVar5 = sVar5 + 1;
    } while (sVar3 != sVar5);
  }
LAB_001011df:
  *(undefined1 *)((long)pvVar4 + sVar3) = 0;
  return pvVar4;
}
