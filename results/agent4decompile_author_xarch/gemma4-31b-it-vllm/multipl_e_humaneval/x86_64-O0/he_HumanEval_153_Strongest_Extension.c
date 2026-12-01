#include <string.h>
#include <stdlib.h>
#include <stdio.h>

void * he_HumanEval_153_Strongest_Extension(char *param_1,long param_2,ulong param_3)

{
  char *pcVar1;
  bool bVar2;
  void *__dest;
  size_t __n;
  size_t __n_00;
  int local_50;
  int local_4c;
  int local_48;
  char *local_40;
  ulong local_38;
  long local_30;
  
  if (((param_1 == (char *)0x0) || (param_3 == 0)) || (param_2 == 0)) {
    __dest = (void *)0x0;
  }
  else {
    local_40 = (char *)0x0;
    local_50 = 0;
    bVar2 = true;
    for (local_38 = 0; local_38 < param_3; local_38 = local_38 + 1) {
      pcVar1 = *(char **)(param_2 + local_38 * 8);
      if (pcVar1 != (char *)0x0) {
        local_4c = 0;
        local_48 = 0;
        for (local_30 = 0; pcVar1[local_30] != '\0'; local_30 = local_30 + 1) {
          if ((pcVar1[local_30] < 'A') || ('Z' < pcVar1[local_30])) {
            if (('`' < pcVar1[local_30]) && (pcVar1[local_30] < '{')) {
              local_48 = local_48 + 1;
            }
          }
          else {
            local_4c = local_4c + 1;
          }
        }
        if ((bVar2) || (local_50 < local_4c - local_48)) {
          bVar2 = false;
          local_50 = local_4c - local_48;
          local_40 = pcVar1;
        }
      }
    }
    if (local_40 == (char *)0x0) {
      __dest = (void *)0x0;
    }
    else {
      __n = strlen(param_1);
      __n_00 = strlen(local_40);
      __dest = malloc(__n_00 + __n + 2);
      if (__dest == (void *)0x0) {
        __dest = (void *)0x0;
      }
      else {
        memcpy(__dest,param_1,__n);
        *(undefined1 *)(__n + (long)__dest) = 0x2e;
        memcpy((void *)(__n + 1 + (long)__dest),local_40,__n_00);
        *(undefined1 *)((long)__dest + __n_00 + __n + 1) = 0;
      }
    }
  }
  return __dest;
}
