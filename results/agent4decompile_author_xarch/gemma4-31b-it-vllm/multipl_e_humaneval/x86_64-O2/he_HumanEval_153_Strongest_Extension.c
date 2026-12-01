#include <string.h>
#include <stdlib.h>
#include <stdio.h>

void * he_HumanEval_153_Strongest_Extension(char *param_1,long param_2,ulong param_3)

{
  char *pcVar1;
  bool bVar2;
  char cVar3;
  size_t sVar4;
  size_t sVar5;
  void *pvVar6;
  size_t __size;
  char *pcVar7;
  char *__s;
  int iVar8;
  int iVar9;
  ulong uVar10;
  int iVar11;
  
  pvVar6 = (void *)0x0;
  if ((param_3 != 0 && param_2 != 0) && param_1 != (char *)0x0) {
    uVar10 = 0;
    bVar2 = true;
    iVar11 = 0;
    __s = (char *)0x0;
    do {
      pcVar1 = *(char **)(param_2 + uVar10 * 8);
      if (pcVar1 != (char *)0x0) {
        cVar3 = *pcVar1;
        if (cVar3 == '\0') {
          iVar8 = 0;
        }
        else {
          pcVar7 = pcVar1 + 1;
          iVar9 = 0;
          iVar8 = 0;
          do {
            while (0x19 < (byte)(cVar3 + 0xbfU)) {
              iVar9 = iVar9 + (uint)((byte)(cVar3 + 0x9fU) < 0x1a);
              cVar3 = *pcVar7;
              pcVar7 = pcVar7 + 1;
              if (cVar3 == '\0') goto LAB_001011f9;
            }
            cVar3 = *pcVar7;
            pcVar7 = pcVar7 + 1;
            iVar8 = iVar8 + 1;
          } while (cVar3 != '\0');
LAB_001011f9:
          iVar8 = iVar8 - iVar9;
        }
        bVar2 = (bool)(bVar2 | iVar11 < iVar8);
        if (bVar2) {
          __s = pcVar1;
          iVar11 = iVar8;
          bVar2 = false;
        }
      }
      uVar10 = uVar10 + 1;
    } while (uVar10 < param_3);
    if (__s == (char *)0x0) {
      pvVar6 = (void *)0x0;
    }
    else {
      sVar4 = strlen(param_1);
      sVar5 = strlen(__s);
      __size = sVar4 + sVar5 + 2;
      pvVar6 = malloc(__size);
      if (pvVar6 != (void *)0x0) {
        __memcpy_chk(pvVar6,param_1,sVar4,__size);
        *(undefined1 *)((long)pvVar6 + sVar4) = 0x2e;
        uVar10 = sVar4 + 1;
        if (__size < uVar10) {
          __size = uVar10;
        }
        __memcpy_chk((long)pvVar6 + uVar10,__s,sVar5,__size - uVar10);
        *(undefined1 *)((long)pvVar6 + sVar4 + sVar5 + 1) = 0;
      }
    }
  }
  return pvVar6;
}
