#include <string.h>
#include <stdlib.h>
#include <stdio.h>

char * he_HumanEval_153_Strongest_Extension(char *param_1,long param_2,ulong param_3)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  size_t sVar4;
  size_t sVar5;
  char *pcVar6;
  size_t __size;
  int iVar7;
  char *__s;
  ulong uVar8;
  int iVar9;
  char *pcVar10;
  
  pcVar6 = (char *)0x0;
  if ((param_3 != 0 && param_2 != 0) && param_1 != (char *)0x0) {
    bVar2 = true;
    uVar8 = 0;
    iVar9 = 0;
    __s = pcVar6;
    do {
      pcVar6 = *(char **)(param_2 + uVar8 * 8);
      if (pcVar6 != (char *)0x0) {
        iVar7 = 0;
        iVar3 = 0;
        for (pcVar10 = pcVar6; cVar1 = *pcVar10, cVar1 != '\0'; pcVar10 = pcVar10 + 1) {
          if ((byte)(cVar1 + 0xbfU) < 0x1a) {
            iVar3 = iVar3 + 1;
          }
          else {
            iVar7 = iVar7 + (uint)((byte)(cVar1 + 0x9fU) < 0x1a);
          }
        }
        bVar2 = (bool)(bVar2 | iVar9 < iVar3 - iVar7);
        if (bVar2) {
          __s = pcVar6;
          iVar9 = iVar3 - iVar7;
          bVar2 = false;
        }
      }
      uVar8 = uVar8 + 1;
    } while (uVar8 < param_3);
    pcVar6 = (char *)0x0;
    if (__s != (char *)0x0) {
      sVar4 = strlen(param_1);
      sVar5 = strlen(__s);
      __size = sVar4 + sVar5 + 2;
      pcVar6 = malloc(__size);
      if (pcVar6 != (char *)0x0) {
        __memcpy_chk(pcVar6,param_1,sVar4,__size);
        pcVar6[sVar4] = '.';
        uVar8 = sVar4 + 1;
        if (__size < uVar8) {
          __size = uVar8;
        }
        __memcpy_chk(pcVar6 + uVar8,__s,sVar5,__size - uVar8);
        pcVar6[sVar4 + sVar5 + 1] = '\0';
      }
    }
  }
  return pcVar6;
}
