#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdbool.h>

void escape(long param_1, char *param_2)
{
  char cVar1;
  char *pcVar2;
  int iVar3;
  unsigned char *puVar4;
  
  iVar3 = 0;
  while( true ) {
    cVar1 = *param_2;
    pcVar2 = (char *)(iVar3 + param_1);
    if (cVar1 == '\0') break;
    puVar4 = (unsigned char *)((iVar3 + 1) + param_1);
    if (cVar1 == '\t') {
      *pcVar2 = '\\';
      iVar3 = iVar3 + 2;
      *puVar4 = 0x74;
    }
    else if (cVar1 == '\n') {
      *pcVar2 = '\\';
      *puVar4 = 0x6e;
      iVar3 = iVar3 + 2;
    }
    else {
      *pcVar2 = cVar1;
      iVar3 = iVar3 + 1;
    }
    param_2 = param_2 + 1;
  }
  *pcVar2 = '\0';
  return;
}
