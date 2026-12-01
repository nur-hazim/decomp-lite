#include <string.h>
#include <stdlib.h>
#include <stdio.h>

char * he_HumanEval_19_sort_numbers(char *param_1)

{
  undefined4 uVar1;
  int iVar2;
  char *__dest;
  size_t sVar3;
  char *__dest_00;
  void *__ptr;
  void *__ptr_00;
  long in_FS_OFFSET;
  int local_c8;
  int local_c4;
  int local_c0;
  int local_bc;
  int local_b8;
  int local_b4;
  int local_b0;
  char *local_a8;
  long local_a0;
  char *local_68 [4];
  undefined *local_48;
  undefined *local_40;
  undefined *local_38;
  char *local_30;
  char *local_28;
  undefined *local_20;
  long local_10;
  
  local_10 = *(long *)(in_FS_OFFSET + 0x28);
  if ((param_1 == (char *)0x0) || (*param_1 == '\0')) {
    __dest = malloc(1);
    if (__dest != (char *)0x0) {
      *__dest = '\0';
    }
  }
  else {
    local_68[0] = "zero";
    local_68[1] = "one";
    local_68[2] = "two";
    local_68[3] = "three";
    local_48 = &DAT_00102013;
    local_40 = &DAT_00102018;
    local_38 = &DAT_0010201d;
    local_30 = "seven";
    local_28 = "eight";
    local_20 = &DAT_0010202d;
    sVar3 = strlen(param_1);
    __dest_00 = malloc(sVar3 + 1);
    if (__dest_00 == (char *)0x0) {
      __dest = (char *)0x0;
    }
    else {
      strcpy(__dest_00,param_1);
      sVar3 = strlen(param_1);
      __ptr = malloc(sVar3 << 3);
      if (__ptr == (void *)0x0) {
        free(__dest_00);
        __dest = (char *)0x0;
      }
      else {
        local_c8 = 0;
        local_a8 = strtok(__dest_00," ");
        while (local_a8 != (char *)0x0) {
          *(char **)((long)local_c8 * 8 + (long)__ptr) = local_a8;
          local_a8 = strtok((char *)0x0," ");
          local_c8 = local_c8 + 1;
        }
        if (local_c8 == 0) {
          free(__dest_00);
          free(__ptr);
          __dest = malloc(1);
          if (__dest != (char *)0x0) {
            *__dest = '\0';
          }
        }
        else {
          __ptr_00 = malloc((long)local_c8 << 2);
          if (__ptr_00 == (void *)0x0) {
            free(__dest_00);
            free(__ptr);
            __dest = (char *)0x0;
          }
          else {
            for (local_c4 = 0; local_c4 < local_c8; local_c4 = local_c4 + 1) {
              *(undefined4 *)((long)__ptr_00 + (long)local_c4 * 4) = 0xffffffff;
              for (local_c0 = 0; local_c0 < 10; local_c0 = local_c0 + 1) {
                iVar2 = strcmp(*(char **)((long)__ptr + (long)local_c4 * 8),local_68[local_c0]);
                if (iVar2 == 0) {
                  *(int *)((long)local_c4 * 4 + (long)__ptr_00) = local_c0;
                  break;
                }
              }
            }
            for (local_bc = 0; local_b8 = local_bc, local_bc < local_c8 + -1;
                local_bc = local_bc + 1) {
              while (local_b8 = local_b8 + 1, local_b8 < local_c8) {
                if (*(int *)((long)__ptr_00 + (long)local_b8 * 4) <
                    *(int *)((long)__ptr_00 + (long)local_bc * 4)) {
                  uVar1 = *(undefined4 *)((long)__ptr_00 + (long)local_bc * 4);
                  *(undefined4 *)((long)__ptr_00 + (long)local_bc * 4) =
                       *(undefined4 *)((long)__ptr_00 + (long)local_b8 * 4);
                  *(undefined4 *)((long)local_b8 * 4 + (long)__ptr_00) = uVar1;
                }
              }
            }
            local_a0 = 0;
            for (local_b4 = 0; local_b4 < local_c8; local_b4 = local_b4 + 1) {
              sVar3 = strlen(local_68[*(int *)((long)__ptr_00 + (long)local_b4 * 4)]);
              local_a0 = local_a0 + sVar3;
              if (local_b4 < local_c8 + -1) {
                local_a0 = local_a0 + 1;
              }
            }
            __dest = malloc(local_a0 + 1);
            if (__dest == (char *)0x0) {
              free(__dest_00);
              free(__ptr);
              free(__ptr_00);
              __dest = (char *)0x0;
            }
            else {
              *__dest = '\0';
              for (local_b0 = 0; local_b0 < local_c8; local_b0 = local_b0 + 1) {
                strcat(__dest,local_68[*(int *)((long)__ptr_00 + (long)local_b0 * 4)]);
                if (local_b0 < local_c8 + -1) {
                  sVar3 = strlen(__dest);
                  (__dest + sVar3)[0] = ' ';
                  (__dest + sVar3)[1] = '\0';
                }
              }
              free(__dest_00);
              free(__ptr);
              free(__ptr_00);
            }
          }
        }
      }
    }
  }
  if (local_10 == *(long *)(in_FS_OFFSET + 0x28)) {
    return __dest;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
