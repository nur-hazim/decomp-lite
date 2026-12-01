#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdint.h>

typedef uint8_t undefined1;
typedef uint16_t undefined2;

undefined2 DAT_00102000 = 0; 
undefined2 DAT_00102002 = 0;

void escape(undefined1 *param_1, char *param_2)
{
  undefined2 uVar1;
  undefined2 uVar2;
  char cVar3;
  int iVar4;
  char *pcVar5;
  char *pcVar6;
  
  uVar2 = DAT_00102002;
  uVar1 = DAT_00102000;
  cVar3 = *param_2;
  if (cVar3 != '\0') {
    iVar4 = 0;
    pcVar6 = param_2 + 1;
    do {
      while (pcVar5 = (char *)(param_1 + iVar4), cVar3 == '\t') {
        *(undefined2 *)pcVar5 = uVar2;
        iVar4 = iVar4 + 2;
        cVar3 = *pcVar6;
        pcVar6 = pcVar6 + 1;
        if (cVar3 == '\0') goto LAB_0010115b;
      }
      if (cVar3 == '\n') {
        *(undefined2 *)pcVar5 = uVar1;
        iVar4 = iVar4 + 2;
      }
      else {
        *pcVar5 = cVar3;
        iVar4 = iVar4 + 1;
      }
      cVar3 = *pcVar6;
      pcVar6 = pcVar6 + 1;
    } while (cVar3 != '\0');
LAB_0010115b:
    param_1 = param_1 + iVar4;
  }
  *param_1 = 0;
  return;
}
