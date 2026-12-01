#include <string.h>
#include <stdlib.h>
#include <stdio.h>

undefined1 * he_HumanEval_19_sort_numbers(char *param_1)

{
  char *pcVar1;
  int iVar2;
  char *__s1;
  int iVar3;
  size_t sVar4;
  char *__s;
  char *__ptr;
  char *pcVar5;
  undefined1 *puVar6;
  long lVar7;
  int iVar8;
  undefined4 *puVar9;
  undefined8 *puVar10;
  long lVar11;
  long in_FS_OFFSET;
  undefined8 local_90 [10];
  long local_40;
  
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  if ((param_1 == (char *)0x0) || (*param_1 == '\0')) {
LAB_001012e7:
    puVar6 = malloc(1);
    if (puVar6 != (undefined1 *)0x0) {
      *puVar6 = 0;
    }
  }
  else {
    puVar9 = &DAT_00104060;
    puVar10 = local_90;
    for (lVar7 = 0x14; lVar7 != 0; lVar7 = lVar7 + -1) {
      *(undefined4 *)puVar10 = *puVar9;
      puVar9 = puVar9 + 1;
      puVar10 = (undefined8 *)((long)puVar10 + 4);
    }
    sVar4 = strlen(param_1);
    __s = malloc(sVar4 + 1);
    if (__s != (char *)0x0) {
      __strcpy_chk(__s,param_1,sVar4 + 1);
      sVar4 = strlen(param_1);
      __ptr = malloc(sVar4 * 8);
      if (__ptr != (char *)0x0) {
        lVar7 = 0;
        pcVar5 = strtok(__s," ");
        while (pcVar5 != (char *)0x0) {
          *(char **)(__ptr + lVar7 * 8) = pcVar5;
          lVar7 = lVar7 + 1;
          pcVar5 = strtok((char *)0x0," ");
        }
        iVar8 = (int)lVar7;
        if (iVar8 == 0) {
          free(__s);
          free(__ptr);
          goto LAB_001012e7;
        }
        lVar7 = 0;
        pcVar5 = malloc((long)iVar8 << 2);
        if (pcVar5 == (char *)0x0) {
          free(__s);
          __s = __ptr;
        }
        else {
          do {
            __s1 = *(char **)(__ptr + lVar7 * 8);
            pcVar1 = pcVar5 + lVar7 * 4;
            pcVar1[0] = -1;
            pcVar1[1] = -1;
            pcVar1[2] = -1;
            pcVar1[3] = -1;
            lVar11 = 0;
            do {
              iVar3 = strcmp(__s1,(char *)local_90[lVar11]);
              if (iVar3 == 0) {
                *(int *)(pcVar5 + lVar7 * 4) = (int)lVar11;
                break;
              }
              lVar11 = lVar11 + 1;
            } while (lVar11 != 10);
            lVar7 = lVar7 + 1;
          } while ((int)lVar7 < iVar8);
          iVar3 = iVar8 + -1;
          for (lVar7 = 1; lVar11 = lVar7, (int)lVar7 + -1 < iVar3; lVar7 = lVar7 + 1) {
            for (; (int)lVar11 < iVar8; lVar11 = lVar11 + 1) {
              iVar2 = *(int *)(pcVar5 + lVar7 * 4 + -4);
              if (*(int *)(pcVar5 + lVar11 * 4) < iVar2) {
                *(int *)(pcVar5 + lVar7 * 4 + -4) = *(int *)(pcVar5 + lVar11 * 4);
                *(int *)(pcVar5 + lVar11 * 4) = iVar2;
              }
            }
          }
          lVar7 = 0;
          lVar11 = 0;
          do {
            sVar4 = strlen((char *)local_90[*(int *)(pcVar5 + lVar7 * 4)]);
            lVar11 = lVar11 + sVar4;
            if ((int)lVar7 < iVar3) {
              lVar11 = lVar11 + 1;
            }
            lVar7 = lVar7 + 1;
          } while ((int)lVar7 < iVar8);
          sVar4 = lVar11 + 1;
          puVar6 = malloc(sVar4);
          if (puVar6 != (undefined1 *)0x0) {
            *puVar6 = 0;
            lVar7 = 0;
            do {
              __strcat_chk(puVar6,local_90[*(int *)(pcVar5 + lVar7 * 4)],sVar4);
              if ((int)lVar7 < iVar3) {
                __strcat_chk(puVar6,&DAT_00102000,sVar4);
              }
              lVar7 = lVar7 + 1;
            } while ((int)lVar7 < iVar8);
            free(__s);
            free(__ptr);
            free(pcVar5);
            goto LAB_0010144a;
          }
          free(__s);
          free(__ptr);
          __s = pcVar5;
        }
      }
      free(__s);
    }
    puVar6 = (undefined1 *)0x0;
  }
LAB_0010144a:
  if (local_40 == *(long *)(in_FS_OFFSET + 0x28)) {
    return puVar6;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
