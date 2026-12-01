#include <string.h>
#include <stdlib.h>
#include <stdio.h>

undefined1 * he_HumanEval_19_sort_numbers(char *param_1)

{
  int iVar1;
  undefined1 *puVar2;
  size_t sVar3;
  char *__s;
  undefined8 *__ptr;
  char *pcVar4;
  undefined4 *__ptr_00;
  int *piVar5;
  size_t sVar6;
  undefined8 *puVar7;
  long lVar8;
  int *piVar9;
  int iVar10;
  undefined4 *puVar11;
  long lVar12;
  long lVar13;
  long in_FS_OFFSET;
  bool bVar14;
  undefined8 *local_b8;
  char *local_98 [11];
  long local_40;
  
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  if ((param_1 == (char *)0x0) || (*param_1 == '\0')) {
LAB_00101235:
    puVar2 = malloc(1);
    if (puVar2 != (undefined1 *)0x0) {
      *puVar2 = 0;
    }
  }
  else {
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
    sVar3 = strlen(param_1);
    sVar6 = sVar3 + 1;
    __s = malloc(sVar6);
    if (__s != (char *)0x0) {
      __memcpy_chk(__s,param_1,sVar6,sVar6);
      __ptr = malloc(sVar3 * 8);
      if (__ptr == (undefined8 *)0x0) {
        free(__s);
      }
      else {
        pcVar4 = strtok(__s," ");
        if (pcVar4 == (char *)0x0) {
          free(__s);
          free(__ptr);
          goto LAB_00101235;
        }
        puVar7 = __ptr;
        iVar1 = 0;
        do {
          iVar10 = iVar1;
          *puVar7 = pcVar4;
          puVar7 = puVar7 + 1;
          pcVar4 = strtok((char *)0x0," ");
          iVar1 = iVar10 + 1;
        } while (pcVar4 != (char *)0x0);
        __ptr_00 = malloc((long)(iVar10 + 1) << 2);
        if (__ptr_00 == (undefined4 *)0x0) {
          free(__s);
          free(__ptr);
        }
        else {
          lVar12 = (long)iVar10;
          puVar11 = __ptr_00;
          local_b8 = __ptr;
          do {
            *puVar11 = 0xffffffff;
            lVar13 = 0;
            pcVar4 = (char *)*local_b8;
            do {
              iVar1 = strcmp(pcVar4,local_98[lVar13]);
              if (iVar1 == 0) {
                *puVar11 = (int)lVar13;
                break;
              }
              lVar13 = lVar13 + 1;
            } while (lVar13 != 10);
            puVar11 = puVar11 + 1;
            local_b8 = local_b8 + 1;
          } while (puVar11 != __ptr_00 + lVar12 + 1);
          if (iVar10 != 0) {
            lVar13 = 0;
            piVar9 = __ptr_00 + 1;
            do {
              if ((int)lVar13 < iVar10) {
                piVar5 = piVar9;
                do {
                  iVar1 = piVar9[-1];
                  if (*piVar5 < iVar1) {
                    piVar9[-1] = *piVar5;
                    *piVar5 = iVar1;
                  }
                  piVar5 = piVar5 + 1;
                } while (piVar5 != __ptr_00 + 1 + (ulong)(uint)(iVar10 - (int)lVar13) + lVar13);
              }
              lVar13 = lVar13 + 1;
              piVar9 = piVar9 + 1;
            } while (lVar13 != lVar12);
          }
          lVar8 = 0;
          lVar13 = 0;
          do {
            sVar6 = strlen(local_98[(int)__ptr_00[lVar13]]);
            lVar8 = lVar8 + sVar6 + (ulong)((int)lVar13 < iVar10);
            bVar14 = lVar13 != lVar12;
            lVar13 = lVar13 + 1;
          } while (bVar14);
          sVar6 = lVar8 + 1;
          puVar2 = malloc(sVar6);
          if (puVar2 != (undefined1 *)0x0) {
            *puVar2 = 0;
            lVar13 = 0;
            while( true ) {
              __strcat_chk(puVar2,local_98[(int)__ptr_00[lVar13]],sVar6);
              if ((int)lVar13 < iVar10) {
                __strcat_chk(puVar2,&DAT_00102032,sVar6);
              }
              if (lVar13 == lVar12) break;
              lVar13 = lVar13 + 1;
            }
            free(__s);
            free(__ptr);
            free(__ptr_00);
            goto LAB_0010124a;
          }
          free(__s);
          free(__ptr);
          free(__ptr_00);
        }
      }
    }
    puVar2 = (undefined1 *)0x0;
  }
LAB_0010124a:
  if (local_40 == *(long *)(in_FS_OFFSET + 0x28)) {
    return puVar2;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
