#include <string.h>
#include <stdlib.h>
#include <stdio.h>

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1  [16] FUN_00101119(long param_1,ulong param_2)

{
  double dVar1;
  void *pvVar2;
  undefined1 auVar3 [16];
  ulong local_28;
  
  if (param_2 == 0) {
    pvVar2 = (void *)0x0;
  }
  else {
    pvVar2 = malloc(param_2 << 3);
    if (pvVar2 != (void *)0x0) {
      for (local_28 = 0; local_28 < param_2; local_28 = local_28 + 1) {
        dVar1 = *(double *)(param_1 + local_28 * 8);
        if (dVar1 < _DAT_00102028) {
          if (dVar1 <= _DAT_00102030) {
            if (dVar1 <= _DAT_00102038) {
              if (dVar1 <= _DAT_00102040) {
                if (dVar1 <= _DAT_00102048) {
                  if (dVar1 <= _DAT_00102050) {
                    if (dVar1 <= _DAT_00102058) {
                      if (dVar1 <= _DAT_00102060) {
                        if (dVar1 <= _DAT_00102068) {
                          if (dVar1 <= DAT_00102070) {
                            if (dVar1 <= _DAT_00102078) {
                              if (dVar1 <= 0.0) {
                                *(undefined **)((long)pvVar2 + local_28 * 8) = &DAT_00102020;
                              }
                              else {
                                *(undefined **)((long)pvVar2 + local_28 * 8) = &DAT_0010201d;
                              }
                            }
                            else {
                              *(undefined **)((long)pvVar2 + local_28 * 8) = &DAT_0010201b;
                            }
                          }
                          else {
                            *(undefined **)((long)pvVar2 + local_28 * 8) = &DAT_00102018;
                          }
                        }
                        else {
                          *(undefined **)((long)pvVar2 + local_28 * 8) = &DAT_00102015;
                        }
                      }
                      else {
                        *(undefined **)((long)pvVar2 + local_28 * 8) = &DAT_00102013;
                      }
                    }
                    else {
                      *(undefined **)((long)pvVar2 + local_28 * 8) = &DAT_00102010;
                    }
                  }
                  else {
                    *(undefined **)((long)pvVar2 + local_28 * 8) = &DAT_0010200d;
                  }
                }
                else {
                  *(undefined **)((long)pvVar2 + local_28 * 8) = &DAT_0010200b;
                }
              }
              else {
                *(undefined **)((long)pvVar2 + local_28 * 8) = &DAT_00102008;
              }
            }
            else {
              *(undefined **)((long)pvVar2 + local_28 * 8) = &DAT_00102005;
            }
          }
          else {
            *(undefined **)((long)pvVar2 + local_28 * 8) = &DAT_00102003;
          }
        }
        else {
          *(undefined **)((long)pvVar2 + local_28 * 8) = &DAT_00102000;
        }
      }
    }
  }
  auVar3._8_8_ = param_2;
  auVar3._0_8_ = pvVar2;
  return auVar3;
}
