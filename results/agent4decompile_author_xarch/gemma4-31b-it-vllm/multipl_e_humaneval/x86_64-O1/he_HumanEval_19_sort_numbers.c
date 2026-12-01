#include <string.h>
#include <stdlib.h>
#include <stdio.h>

undefined1 * he_HumanEval_19_sort_numbers(char *param_1)

{
  undefined1 *puVar1;
  size_t sVar2;
  char *__s;
  undefined8 *__ptr;
  char *pcVar3;
  void *__ptr_00;
  int *piVar4;
  int iVar5;
  int iVar6;
  long lVar7;
  int *piVar8;
  long lVar9;
  undefined8 *puVar10;
  long in_FS_OFFSET;
  char *local_98 [11];
  long local_40;
  
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  if ((param_1 == (char *)0x0) || (*param_1 == '\0')) {
    puVar1 = malloc(1);
    if (puVar1 != (undefined1 *)0x0) {
      *puVar1 = 0;
    }
    goto LAB_0010123d;
  }
  local_98[0] = "zero";
  local_98[1] = "one";
  local_98[2] = "two";
  local_98[3] = "three";
  local_98[4] = "four";
  local_98[5] = "five";
  local_98[6] = "six";
  local_98[7] = "seven";
  local_98[8] = "eight";
  local_98[9] = "nine";
  sVar2 = strlen(param_1);
  __s = malloc(sVar2 + 1);
  if (__s == (char *)0x0) {
    puVar1 = (undefined1 *)0x0;
    goto LAB_0010123d;
  }
  __strcpy_chk(__s,param_1,sVar2 + 1);
  sVar2 = strlen(param_1);
  __ptr = malloc(sVar2 * 8);
  if (__ptr == (undefined8 *)0x0) {
    free(__s);
    puVar1 = (undefined1 *)0x0;
    goto LAB_0010123d;
  }
  pcVar3 = strtok(__s," ");
  if (pcVar3 != (char *)0x0) {
    puVar10 = __ptr;
    iVar6 = 0;
    do {
      iVar5 = iVar6;
      iVar6 = iVar5 + 1;
      *puVar10 = pcVar3;
      pcVar3 = strtok((char *)0x0," ");
      puVar10 = puVar10 + 1;
    } while (pcVar3 != (char *)0x0);
    if (iVar6 != 0) {
      __ptr_00 = malloc((long)iVar6 << 2);
      if (__ptr_00 == (void *)0x0) {
        free(__s);
        free(__ptr);
        puVar1 = (undefined1 *)0x0;
        goto LAB_0010123d;
      }
      lVar9 = 0;
      if (iVar6 < 1) {
        puVar1 = malloc(1);
        if (puVar1 == (undefined1 *)0x0) {
LAB_001014d5:
          free(__s);
          free(__ptr);
          free(__ptr_00);
          puVar1 = (undefined1 *)0x0;
          goto LAB_0010123d;
        }
        *puVar1 = 0;
      }
      else {
        do {
          *(undefined4 *)((long)__ptr_00 + lVar9 * 4) = 0xffffffff;
          pcVar3 = (char *)__ptr[lVar9];
          lVar7 = 0;
          do {
            iVar6 = strcmp(pcVar3,local_98[lVar7]);
            if (iVar6 == 0) {
              *(int *)((long)__ptr_00 + lVar9 * 4) = (int)lVar7;
              break;
            }
            lVar7 = lVar7 + 1;
          } while (lVar7 != 10);
          iVar6 = (int)lVar9;
          lVar9 = lVar9 + 1;
        } while (iVar6 < iVar5);
        if (0 < iVar5) {
          lVar9 = 0;
          piVar8 = (int *)((long)__ptr_00 + 4);
          do {
            if ((int)lVar9 < iVar5) {
              piVar4 = piVar8;
              do {
                iVar6 = piVar8[-1];
                if (*piVar4 < iVar6) {
                  piVar8[-1] = *piVar4;
                  *piVar4 = iVar6;
                }
                piVar4 = piVar4 + 1;
              } while (piVar4 != (int *)((long)__ptr_00 + 4) +
                                 (ulong)(uint)(iVar5 - (int)lVar9) + lVar9);
            }
            lVar9 = lVar9 + 1;
            piVar8 = piVar8 + 1;
          } while (lVar9 != iVar5);
        }
        lVar7 = 0;
        lVar9 = 0;
        do {
          sVar2 = strlen(local_98[*(int *)((long)__ptr_00 + lVar7 * 4)]);
          iVar6 = (int)lVar7;
          lVar9 = lVar9 + sVar2 + (ulong)(iVar6 < iVar5);
          lVar7 = lVar7 + 1;
        } while (iVar6 < iVar5);
        sVar2 = lVar9 + 1;
        puVar1 = malloc(sVar2);
        if (puVar1 == (undefined1 *)0x0) goto LAB_001014d5;
        *puVar1 = 0;
        lVar9 = 0;
        while( true ) {
          __strcat_chk(puVar1,local_98[*(int *)((long)__ptr_00 + lVar9 * 4)],sVar2);
          iVar6 = (int)lVar9;
          lVar9 = lVar9 + 1;
          if (iVar5 <= iVar6) break;
          __strcat_chk(puVar1,&DAT_00102032,sVar2);
        }
      }
      free(__s);
      free(__ptr);
      free(__ptr_00);
      goto LAB_0010123d;
    }
  }
  free(__s);
  free(__ptr);
  puVar1 = malloc(1);
  if (puVar1 != (undefined1 *)0x0) {
    *puVar1 = 0;
  }
LAB_0010123d:
  if (local_40 == *(long *)(in_FS_OFFSET + 0x28)) {
    return puVar1;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
