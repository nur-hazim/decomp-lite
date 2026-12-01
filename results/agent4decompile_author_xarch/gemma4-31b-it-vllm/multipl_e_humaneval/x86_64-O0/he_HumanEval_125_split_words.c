#include <string.h>
#include <stdlib.h>
#include <stdio.h>

undefined8 * he_HumanEval_125_split_words(undefined8 *param_1,long param_2)

{
  char cVar1;
  bool bVar2;
  undefined1 auVar3 [12];
  int iVar4;
  int iVar5;
  void *pvVar6;
  void *pvVar7;
  int local_b8;
  int local_b4;
  int local_b0;
  int local_ac;
  int local_a8;
  int local_a4;
  int local_a0;
  int local_9c;
  int local_98;
  int local_94;
  int local_90;
  long local_80;
  undefined1 local_58 [8];
  undefined8 uStack_50;
  
  if (param_2 == 0) {
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
    param_1[3] = 0;
    param_1[4] = 0;
    param_1[5] = 0;
    param_1[6] = 0;
  }
  else {
    bVar2 = false;
    for (local_b8 = 0; *(char *)(param_2 + local_b8) != '\0'; local_b8 = local_b8 + 1) {
      cVar1 = *(char *)(param_2 + local_b8);
      if (((((cVar1 == ' ') || (cVar1 == '\t')) || (cVar1 == '\n')) ||
          ((cVar1 == '\v' || (cVar1 == '\f')))) || (cVar1 == '\r')) {
        bVar2 = true;
        break;
      }
    }
    if (bVar2) {
      local_b4 = 0;
      local_b0 = 0;
      while (*(char *)(param_2 + local_b0) != '\0') {
        for (; (*(char *)(param_2 + local_b0) != '\0' &&
               ((((*(char *)(param_2 + local_b0) == ' ' || (*(char *)(param_2 + local_b0) == '\t'))
                 || ((*(char *)(param_2 + local_b0) == '\n' ||
                     ((*(char *)(param_2 + local_b0) == '\v' ||
                      (*(char *)(param_2 + local_b0) == '\f')))))) ||
                (*(char *)(param_2 + local_b0) == '\r')))); local_b0 = local_b0 + 1) {
        }
        if (*(char *)(param_2 + local_b0) != '\0') {
          local_b4 = local_b4 + 1;
          for (; ((((*(char *)(param_2 + local_b0) != '\0' && (*(char *)(param_2 + local_b0) != ' ')
                    ) && (*(char *)(param_2 + local_b0) != '\t')) &&
                  ((*(char *)(param_2 + local_b0) != '\n' && (*(char *)(param_2 + local_b0) != '\v')
                   ))) && ((*(char *)(param_2 + local_b0) != '\f' &&
                           (*(char *)(param_2 + local_b0) != '\r')))); local_b0 = local_b0 + 1) {
          }
        }
      }
      if (local_b4 < 1) {
        pvVar6 = (void *)0x0;
      }
      else {
        pvVar6 = malloc((long)local_b4 * 0x38);
      }
      local_ac = 0;
      local_b0 = 0;
      while (*(char *)(param_2 + local_b0) != '\0') {
        for (; (iVar5 = local_b0, *(char *)(param_2 + local_b0) != '\0' &&
               (((*(char *)(param_2 + local_b0) == ' ' || (*(char *)(param_2 + local_b0) == '\t'))
                || ((*(char *)(param_2 + local_b0) == '\n' ||
                    (((*(char *)(param_2 + local_b0) == '\v' ||
                      (*(char *)(param_2 + local_b0) == '\f')) ||
                     (*(char *)(param_2 + local_b0) == '\r')))))))); local_b0 = local_b0 + 1) {
        }
        if (*(char *)(param_2 + local_b0) != '\0') {
          for (; (((*(char *)(param_2 + local_b0) != '\0' && (*(char *)(param_2 + local_b0) != ' '))
                  && (((*(char *)(param_2 + local_b0) != '\t' &&
                       ((*(char *)(param_2 + local_b0) != '\n' &&
                        (*(char *)(param_2 + local_b0) != '\v')))) &&
                      (*(char *)(param_2 + local_b0) != '\f')))) &&
                 (*(char *)(param_2 + local_b0) != '\r')); local_b0 = local_b0 + 1) {
          }
          iVar4 = local_b0 - iVar5;
          pvVar7 = malloc((long)(iVar4 + 1));
          memcpy(pvVar7,(void *)(iVar5 + param_2),(long)iVar4);
          *(undefined1 *)((long)pvVar7 + (long)iVar4) = 0;
          *(undefined4 *)((long)pvVar6 + (long)local_ac * 0x38) = 4;
          *(void **)((long)pvVar6 + (long)local_ac * 0x38 + 0x18) = pvVar7;
          *(long *)((long)pvVar6 + (long)local_ac * 0x38 + 0x20) = (long)iVar4;
          local_ac = local_ac + 1;
        }
      }
      stack0xffffffffffffffac = SUB1612((undefined1  [16])0x0,4);
      auVar3 = stack0xffffffffffffffac;
      local_58._0_4_ = 5;
      uStack_50 = auVar3._4_8_;
      *param_1 = local_58;
      param_1[1] = uStack_50;
      param_1[2] = 0;
      param_1[3] = 0;
      param_1[4] = (long)local_b4;
      param_1[5] = pvVar6;
      param_1[6] = 0;
    }
    else {
      bVar2 = false;
      for (local_a8 = 0; *(char *)(param_2 + local_a8) != '\0'; local_a8 = local_a8 + 1) {
        if (*(char *)(param_2 + local_a8) == ',') {
          bVar2 = true;
          break;
        }
      }
      if (bVar2) {
        local_a4 = 0;
        for (local_a0 = 0; *(char *)(param_2 + local_a0) != '\0'; local_a0 = local_a0 + 1) {
          if (*(char *)(param_2 + local_a0) == ',') {
            local_a4 = local_a4 + 1;
          }
        }
        pvVar6 = malloc((long)(local_a4 + 1) * 0x38);
        local_9c = 0;
        local_98 = 0;
        local_94 = 0;
        do {
          if ((*(char *)(param_2 + local_94) == ',') || (*(char *)(param_2 + local_94) == '\0')) {
            iVar5 = local_94 - local_98;
            pvVar7 = malloc((long)(iVar5 + 1));
            memcpy(pvVar7,(void *)(local_98 + param_2),(long)iVar5);
            *(undefined1 *)((long)pvVar7 + (long)iVar5) = 0;
            *(undefined4 *)((long)pvVar6 + (long)local_9c * 0x38) = 4;
            *(void **)((long)pvVar6 + (long)local_9c * 0x38 + 0x18) = pvVar7;
            *(long *)((long)pvVar6 + (long)local_9c * 0x38 + 0x20) = (long)iVar5;
            local_9c = local_9c + 1;
            if (*(char *)(param_2 + local_94) == '\0') {
              stack0xffffffffffffffac = SUB1612((undefined1  [16])0x0,4);
              auVar3 = stack0xffffffffffffffac;
              local_58._0_4_ = 5;
              uStack_50 = auVar3._4_8_;
              *param_1 = local_58;
              param_1[1] = uStack_50;
              param_1[2] = 0;
              param_1[3] = 0;
              param_1[4] = (long)(local_a4 + 1);
              param_1[5] = pvVar6;
              param_1[6] = 0;
              return param_1;
            }
            local_98 = local_94 + 1;
          }
          local_94 = local_94 + 1;
        } while( true );
      }
      local_80 = 0;
      for (local_90 = 0; *(char *)(param_2 + local_90) != '\0'; local_90 = local_90 + 1) {
        if ((('`' < *(char *)(param_2 + local_90)) && (*(char *)(param_2 + local_90) < '{')) &&
           (((int)*(char *)(param_2 + local_90) - 0x61U & 1) != 0)) {
          local_80 = local_80 + 1;
        }
      }
      stack0xffffffffffffffac = SUB1612((undefined1  [16])0x0,4);
      local_58._0_4_ = 2;
      *param_1 = local_58;
      param_1[1] = local_80;
      param_1[2] = 0;
      param_1[3] = 0;
      param_1[4] = 0;
      param_1[5] = 0;
      param_1[6] = 0;
    }
  }
  return param_1;
}
