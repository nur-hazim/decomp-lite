#include <string.h>
#include <stdlib.h>
#include <stdio.h>

void * he_HumanEval_153_Strongest_Extension(char *param_1,long param_2,ulong param_3)

{
  char cVar1;
  char *pcVar2;
  bool bVar3;
  size_t sVar4;
  size_t sVar5;
  size_t __size;
  char *pcVar6;
  char *__s;
  int iVar7;
  int iVar8;
  ulong uVar9;
  void *pvVar10;
  
  pvVar10 = (void *)0x0;
  if ((param_3 != 0 && param_2 != 0) && param_1 != (char *)0x0) {
    uVar9 = 0;
    bVar3 = true;
    __s = (char *)0x0;
    do {
      pcVar2 = *(char **)(param_2 + uVar9 * 8);
      if (pcVar2 != (char *)0x0) {
        cVar1 = *pcVar2;
        if (cVar1 == '\0') {
          iVar8 = 0;
          iVar7 = 0;
        }
        else {
          iVar8 = 0;
          iVar7 = 0;
          pcVar6 = pcVar2;
          do {
            pcVar6 = pcVar6 + 1;
            if ((byte)(cVar1 + 0xbfU) < 0x1a) {
              iVar7 = iVar7 + 1;
            }
            else {
              iVar8 = iVar8 + (uint)((byte)(cVar1 + 0x9fU) < 0x1a);
            }
            cVar1 = *pcVar6;
          } while (cVar1 != '\0');
        }
        bVar3 = (bool)(bVar3 | (int)pvVar10 < iVar7 - iVar8);
        if (bVar3) {
          pvVar10 = (void *)(ulong)(uint)(iVar7 - iVar8);
          __s = pcVar2;
          bVar3 = (param_3 == 0 || param_2 == 0) || param_1 == (char *)0x0;
        }
      }
      uVar9 = uVar9 + 1;
    } while (uVar9 < param_3);
    if (__s == (char *)0x0) {
      pvVar10 = (void *)0x0;
    }
    else {
      sVar4 = strlen(param_1);
      sVar5 = strlen(__s);
      __size = sVar4 + sVar5 + 2;
      pvVar10 = malloc(__size);
      if (pvVar10 != (void *)0x0) {
        __memcpy_chk(pvVar10,param_1,sVar4,__size);
        *(undefined1 *)((long)pvVar10 + sVar4) = 0x2e;
        uVar9 = sVar4 + 1;
        if (__size < uVar9) {
          __size = uVar9;
        }
        __memcpy_chk((long)pvVar10 + uVar9,__s,sVar5,__size - uVar9);
        *(undefined1 *)((long)pvVar10 + sVar4 + sVar5 + 1) = 0;
      }
    }
  }
  return pvVar10;
}
