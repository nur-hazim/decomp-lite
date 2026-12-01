#include <string.h>
#include <stdlib.h>
#include <stdio.h>

undefined1 * he_HumanEval_19_sort_numbers(char *param_1)

{
  int iVar1;
  int iVar2;
  undefined1 *puVar3;
  size_t sVar4;
  char *__s;
  undefined8 *__ptr;
  char *pcVar5;
  int *__ptr_00;
  size_t sVar6;
  undefined8 uVar7;
  int *piVar8;
  undefined8 *puVar9;
  long lVar10;
  int iVar11;
  int iVar12;
  long lVar13;
  long in_FS_OFFSET;
  undefined *local_98 [4];
  undefined *local_78;
  undefined *puStack_70;
  undefined *local_68;
  undefined *puStack_60;
  undefined *local_58;
  undefined *puStack_50;
  long local_40;
  
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  if ((param_1 == (char *)0x0) || (*param_1 == '\0')) {
LAB_00101232:
    puVar3 = malloc(1);
    if (puVar3 != (undefined1 *)0x0) {
      *puVar3 = 0;
    }
  }
  else {
    local_98[0] = PTR_DAT_00103db8;
    local_98[1] = PTR_DAT_00103dc0;
    local_98[2] = PTR_DAT_00103dc8;
    local_98[3] = PTR_s_three_00103dd0;
    local_78 = PTR_DAT_00103dd8;
    puStack_70 = PTR_DAT_00103de0;
    local_68 = PTR_DAT_00103de8;
    puStack_60 = PTR_s_seven_00103df0;
    local_58 = PTR_s_eight_00103df8;
    puStack_50 = PTR_DAT_00103e00;
    sVar4 = strlen(param_1);
    sVar6 = sVar4 + 1;
    __s = malloc(sVar6);
    if (__s != (char *)0x0) {
      __memcpy_chk(__s,param_1,sVar6,sVar6);
      __ptr = malloc(sVar4 * 8);
      if (__ptr == (undefined8 *)0x0) {
        free(__s);
      }
      else {
        pcVar5 = strtok(__s," ");
        if (pcVar5 == (char *)0x0) {
          free(__s);
          free(__ptr);
          goto LAB_00101232;
        }
        puVar9 = __ptr;
        iVar12 = 0;
        do {
          iVar11 = iVar12;
          *puVar9 = pcVar5;
          puVar9 = puVar9 + 1;
          iVar12 = iVar11 + 1;
          pcVar5 = strtok((char *)0x0," ");
        } while (pcVar5 != (char *)0x0);
        __ptr_00 = malloc((long)iVar12 * 4);
        if (__ptr_00 == (int *)0x0) {
          free(__s);
          free(__ptr);
        }
        else {
          piVar8 = __ptr_00;
          puVar9 = __ptr;
          do {
            pcVar5 = (char *)*puVar9;
            *piVar8 = -1;
            iVar1 = strcmp(pcVar5,"zero");
            iVar2 = 0;
            if (iVar1 == 0) {
LAB_001015e4:
              *piVar8 = iVar2;
            }
            else {
              iVar2 = strcmp(pcVar5,"one");
              if (iVar2 == 0) {
                iVar2 = 1;
                goto LAB_001015e4;
              }
              iVar2 = strcmp(pcVar5,"two");
              if (iVar2 == 0) {
                *piVar8 = 2;
              }
              else {
                iVar2 = strcmp(pcVar5,"three");
                if (iVar2 == 0) {
                  *piVar8 = 3;
                }
                else {
                  iVar2 = strcmp(pcVar5,"four");
                  if (iVar2 == 0) {
                    *piVar8 = 4;
                  }
                  else {
                    iVar2 = strcmp(pcVar5,"five");
                    if (iVar2 != 0) {
                      iVar2 = strcmp(pcVar5,"six");
                      if (iVar2 == 0) {
                        iVar2 = 6;
                      }
                      else {
                        iVar2 = strcmp(pcVar5,"seven");
                        if (iVar2 == 0) {
                          iVar2 = 7;
                        }
                        else {
                          iVar2 = strcmp(pcVar5,"eight");
                          if (iVar2 == 0) {
                            iVar2 = 8;
                          }
                          else {
                            iVar2 = strcmp(pcVar5,"nine");
                            if (iVar2 != 0) goto LAB_0010148a;
                            iVar2 = 9;
                          }
                        }
                      }
                      goto LAB_001015e4;
                    }
                    *piVar8 = 5;
                  }
                }
              }
            }
LAB_0010148a:
            piVar8 = piVar8 + 1;
            puVar9 = puVar9 + 1;
          } while (piVar8 != __ptr_00 + iVar12);
          if (iVar11 == 0) {
            iVar12 = 0;
            lVar10 = 0;
          }
          else {
            lVar10 = 1;
            lVar13 = lVar10;
            piVar8 = __ptr_00;
            do {
              do {
                iVar12 = *piVar8;
                if (__ptr_00[lVar10] < iVar12) {
                  *piVar8 = __ptr_00[lVar10];
                  __ptr_00[lVar10] = iVar12;
                }
                iVar12 = (int)lVar10;
                lVar10 = lVar10 + 1;
              } while (iVar12 < iVar11);
              lVar10 = lVar13 + 1;
              piVar8 = piVar8 + 1;
              lVar13 = lVar10;
            } while (lVar10 != iVar11 + 1);
            lVar10 = 0;
            iVar12 = 0;
            piVar8 = __ptr_00;
            do {
              iVar2 = *piVar8;
              iVar12 = iVar12 + 1;
              piVar8 = piVar8 + 1;
              sVar6 = strlen(local_98[iVar2]);
              lVar10 = lVar10 + 1 + sVar6;
            } while (iVar11 != iVar12);
          }
          lVar13 = (long)iVar12;
          do {
            sVar6 = strlen(local_98[__ptr_00[lVar13]]);
            lVar10 = lVar10 + sVar6;
            iVar12 = (int)lVar13;
            lVar13 = lVar13 + 1;
          } while (iVar12 < iVar11);
          sVar6 = lVar10 + 1;
          puVar3 = malloc(sVar6);
          if (puVar3 != (undefined1 *)0x0) {
            *puVar3 = 0;
            iVar12 = 0;
            piVar8 = __ptr_00;
            if (iVar11 != 0) {
              do {
                iVar12 = iVar12 + 1;
                uVar7 = __strcat_chk(puVar3,local_98[*piVar8],sVar6);
                puVar3 = (undefined1 *)__strcat_chk(uVar7,&DAT_00102032,sVar6);
                piVar8 = piVar8 + 1;
              } while (iVar11 != iVar12);
            }
            lVar10 = (long)iVar12;
            do {
              __strcat_chk(puVar3,local_98[__ptr_00[lVar10]],sVar6);
              iVar12 = (int)lVar10;
              lVar10 = lVar10 + 1;
            } while (iVar12 < iVar11);
            free(__s);
            free(__ptr);
            free(__ptr_00);
            goto LAB_00101247;
          }
          free(__s);
          free(__ptr);
          free(__ptr_00);
        }
      }
    }
    puVar3 = (undefined1 *)0x0;
  }
LAB_00101247:
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return puVar3;
}
