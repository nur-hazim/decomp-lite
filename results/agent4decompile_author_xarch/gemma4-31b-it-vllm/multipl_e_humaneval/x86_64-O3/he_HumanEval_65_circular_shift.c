#include <string.h>
#include <stdlib.h>
#include <stdio.h>

char * he_HumanEval_65_circular_shift(ulong param_1,long param_2)

{
  char cVar1;
  undefined1 uVar2;
  int iVar3;
  uint uVar4;
  char *pcVar5;
  char *pcVar6;
  uint uVar7;
  char *pcVar8;
  ulong uVar9;
  long lVar10;
  uint uVar11;
  uint uVar12;
  ulong uVar13;
  char *pcVar14;
  size_t __size;
  long lVar15;
  long in_FS_OFFSET;
  bool bVar16;
  undefined1 local_77 [7];
  undefined8 local_70;
  undefined8 uStack_68;
  undefined1 local_60;
  undefined1 local_5f;
  undefined1 local_5e;
  undefined1 local_5d;
  undefined1 local_5c;
  undefined1 local_5b;
  undefined1 local_5a;
  undefined1 local_59;
  long local_40;
  
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  if (param_1 == 0) {
    uStack_68._0_4_ = CONCAT31(uStack_68._1_3_,0x30);
    uVar13 = 1;
    lVar15 = 1;
    pcVar5 = malloc(2);
    __size = 2;
  }
  else {
    uVar9 = -param_1;
    if ((long)-param_1 < 0) {
      uVar9 = param_1;
    }
    uVar13 = 0;
    pcVar5 = (char *)&uStack_68;
    do {
      uVar12 = (uint)uVar13;
      uVar11 = uVar12 + 1;
      uVar13 = (ulong)uVar11;
      *pcVar5 = (char)uVar9 + (char)(uVar9 / 10) * -10 + '0';
      bVar16 = 9 < uVar9;
      uVar9 = uVar9 / 10;
      pcVar5 = pcVar5 + 1;
    } while (bVar16);
    iVar3 = (int)uVar11 >> 1;
    if (iVar3 != 0) {
      cVar1 = (char)uStack_68;
      uStack_68._0_4_ =
           CONCAT31(uStack_68._1_3_,*(undefined1 *)((long)&uStack_68 + (long)(int)uVar12));
      *(char *)((long)&uStack_68 + (long)(int)uVar12) = cVar1;
      if (iVar3 != 1) {
        uVar2 = uStack_68._1_1_;
        uStack_68._0_2_ =
             CONCAT11(*(undefined1 *)((long)&uStack_68 + (long)(int)(uVar12 - 1)),(char)uStack_68);
        *(undefined1 *)((long)&uStack_68 + (long)(int)(uVar12 - 1)) = uVar2;
        if (iVar3 != 2) {
          uVar2 = uStack_68._2_1_;
          uStack_68._0_3_ =
               CONCAT12(*(undefined1 *)((long)&uStack_68 + (long)(int)(uVar12 - 2)),
                        (undefined2)uStack_68);
          *(undefined1 *)((long)&uStack_68 + (long)(int)(uVar12 - 2)) = uVar2;
          if (iVar3 != 3) {
            uVar2 = uStack_68._3_1_;
            uStack_68._0_4_ =
                 CONCAT13(*(undefined1 *)((long)&uStack_68 + (long)(int)(uVar12 - 3)),
                          (undefined3)uStack_68);
            *(undefined1 *)((long)&uStack_68 + (long)(int)(uVar12 - 3)) = uVar2;
            uVar2 = uStack_68._4_1_;
            if (iVar3 != 4) {
              uStack_68._4_1_ = *(undefined1 *)((long)&uStack_68 + (long)(int)(uVar12 - 4));
              *(undefined1 *)((long)&uStack_68 + (long)(int)(uVar12 - 4)) = uVar2;
              uVar2 = uStack_68._5_1_;
              if (iVar3 != 5) {
                uStack_68._5_1_ = *(undefined1 *)((long)&uStack_68 + (long)(int)(uVar12 - 5));
                *(undefined1 *)((long)&uStack_68 + (long)(int)(uVar12 - 5)) = uVar2;
                uVar2 = uStack_68._6_1_;
                if (iVar3 != 6) {
                  uStack_68._6_1_ = *(undefined1 *)((long)&uStack_68 + (long)(int)(uVar12 - 6));
                  *(undefined1 *)((long)&uStack_68 + (long)(int)(uVar12 - 6)) = uVar2;
                  uVar2 = uStack_68._7_1_;
                  if (iVar3 != 7) {
                    uStack_68._7_1_ = *(undefined1 *)((long)&uStack_68 + (long)(int)(uVar12 - 7));
                    *(undefined1 *)((long)&uStack_68 + (long)(int)(uVar12 - 7)) = uVar2;
                    uVar2 = local_60;
                    if (iVar3 != 8) {
                      local_60 = *(undefined1 *)((long)&uStack_68 + (long)(int)(uVar12 - 8));
                      *(undefined1 *)((long)&uStack_68 + (long)(int)(uVar12 - 8)) = uVar2;
                      uVar2 = local_5f;
                      if (iVar3 != 9) {
                        local_5f = *(undefined1 *)((long)&uStack_68 + (long)(int)(uVar12 - 9));
                        *(undefined1 *)((long)&uStack_68 + (long)(int)(uVar12 - 9)) = uVar2;
                        uVar2 = local_5e;
                        if (iVar3 != 10) {
                          local_5e = *(undefined1 *)((long)&uStack_68 + (long)(int)(uVar12 - 10));
                          *(undefined1 *)((long)&uStack_68 + (long)(int)(uVar12 - 10)) = uVar2;
                          uVar2 = local_5d;
                          if (iVar3 != 0xb) {
                            local_5d = *(undefined1 *)((long)&uStack_68 + (long)(int)(uVar12 - 0xb))
                            ;
                            *(undefined1 *)((long)&uStack_68 + (long)(int)(uVar12 - 0xb)) = uVar2;
                            uVar2 = local_5c;
                            if (iVar3 != 0xc) {
                              local_5c = *(undefined1 *)
                                          ((long)&uStack_68 + (long)(int)(uVar12 - 0xc));
                              *(undefined1 *)((long)&uStack_68 + (long)(int)(uVar12 - 0xc)) = uVar2;
                              uVar2 = local_5b;
                              if (iVar3 != 0xd) {
                                local_5b = *(undefined1 *)
                                            ((long)&uStack_68 + (long)(int)(uVar12 - 0xd));
                                *(undefined1 *)((long)&uStack_68 + (long)(int)(uVar12 - 0xd)) =
                                     uVar2;
                                uVar2 = local_5a;
                                if (iVar3 != 0xe) {
                                  local_5a = *(undefined1 *)
                                              ((long)&uStack_68 + (long)(int)(uVar12 - 0xe));
                                  *(undefined1 *)((long)&uStack_68 + (long)(int)(uVar12 - 0xe)) =
                                       uVar2;
                                  if (iVar3 == 0x10) {
                                    uVar2 = *(undefined1 *)
                                             ((long)&uStack_68 + (long)(int)(uVar12 - 0xf));
                                    *(undefined1 *)((long)&uStack_68 + (long)(int)(uVar12 - 0xf)) =
                                         local_59;
                                    local_59 = uVar2;
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
    lVar15 = (long)(int)uVar11;
    __size = (size_t)(int)(uVar12 + 2);
    pcVar5 = malloc(__size);
    if (7 < uVar11) {
      *(undefined8 *)(pcVar5 + ((ulong)uVar11 - 8)) =
           *(undefined8 *)((long)&local_70 + (ulong)uVar11);
      if (7 < uVar12) {
        uVar4 = 0;
        do {
          uVar7 = uVar4 + 8;
          *(undefined8 *)(pcVar5 + uVar4) = *(undefined8 *)((long)&uStack_68 + (ulong)uVar4);
          uVar4 = uVar7;
        } while (uVar7 < (uVar12 & 0xfffffff8));
      }
      goto LAB_001011da;
    }
  }
  uVar11 = (uint)uVar13;
  if ((uVar13 & 4) == 0) {
    if (uVar11 != 0) {
      *pcVar5 = (char)uStack_68;
      if ((uVar13 & 2) != 0) {
        *(undefined2 *)(pcVar5 + (uVar13 - 2)) = *(undefined2 *)((long)&local_70 + uVar13 + 6);
      }
    }
  }
  else {
    *(undefined4 *)pcVar5 = (undefined4)uStack_68;
    *(undefined4 *)(pcVar5 + (uVar13 - 4)) = *(undefined4 *)((long)&local_70 + uVar13 + 4);
  }
LAB_001011da:
  pcVar5[lVar15] = '\0';
  local_70 = lVar15;
  pcVar6 = malloc(__size);
  if (local_70 < param_2) {
    pcVar14 = pcVar5 + (int)(uVar11 - 1);
    pcVar8 = pcVar6;
    do {
      *pcVar8 = *pcVar14;
      bVar16 = pcVar5 != pcVar14;
      pcVar14 = pcVar14 + -1;
      pcVar8 = pcVar8 + 1;
    } while (bVar16);
  }
  else {
    uVar9 = param_2 % local_70;
    uVar12 = (uint)uVar9;
    uVar11 = uVar11 - uVar12;
    if (0 < (long)uVar9) {
      uVar13 = uVar9 & 0xffffffff;
      pcVar14 = pcVar5 + (int)uVar11;
      if (uVar12 < 8) {
        if ((uVar9 & 4) == 0) {
          if ((uVar12 != 0) && (*pcVar6 = *pcVar14, (uVar9 & 2) != 0)) {
            *(undefined2 *)(pcVar6 + (uVar13 - 2)) = *(undefined2 *)(pcVar14 + (uVar13 - 2));
          }
        }
        else {
          *(undefined4 *)pcVar6 = *(undefined4 *)pcVar14;
          *(undefined4 *)(pcVar6 + (uVar13 - 4)) = *(undefined4 *)(pcVar14 + (uVar13 - 4));
        }
      }
      else {
        *(undefined8 *)(pcVar6 + (uVar13 - 8)) = *(undefined8 *)(pcVar14 + (uVar13 - 8));
        if (7 < uVar12 - 1) {
          uVar4 = 0;
          do {
            uVar7 = uVar4 + 8;
            *(undefined8 *)(pcVar6 + uVar4) = *(undefined8 *)(pcVar14 + uVar4);
            uVar4 = uVar7;
          } while (uVar7 < (uVar12 - 1 & 0xfffffff8));
        }
      }
    }
    if (0 < (int)uVar11) {
      pcVar14 = pcVar6 + uVar9;
      if (uVar11 < 8) {
        if ((uVar11 & 4) == 0) {
          if ((uVar11 != 0) && (*pcVar14 = *pcVar5, (uVar11 & 2) != 0)) {
            *(undefined2 *)(pcVar14 + ((ulong)uVar11 - 2)) =
                 *(undefined2 *)(pcVar5 + ((ulong)uVar11 - 2));
          }
        }
        else {
          *(undefined4 *)pcVar14 = *(undefined4 *)pcVar5;
          *(undefined4 *)(pcVar14 + ((ulong)uVar11 - 4)) =
               *(undefined4 *)(pcVar5 + ((ulong)uVar11 - 4));
        }
      }
      else {
        *(undefined8 *)pcVar14 = *(undefined8 *)pcVar5;
        *(undefined8 *)(pcVar14 + ((ulong)uVar11 - 8)) =
             *(undefined8 *)(pcVar5 + ((ulong)uVar11 - 8));
        lVar10 = (long)pcVar14 - ((ulong)(pcVar14 + 8) & 0xfffffffffffffff8);
        uVar12 = uVar11 + (int)lVar10 & 0xfffffff8;
        if (7 < uVar12) {
          uVar11 = 0;
          do {
            uVar9 = (ulong)uVar11;
            uVar11 = uVar11 + 8;
            *(undefined8 *)(((ulong)(pcVar14 + 8) & 0xfffffffffffffff8) + uVar9) =
                 *(undefined8 *)(pcVar5 + (uVar9 - lVar10));
          } while (uVar11 < uVar12);
        }
      }
    }
  }
  pcVar6[lVar15] = '\0';
  free(pcVar5);
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return pcVar6;
}
