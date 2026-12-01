
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1  [16] FUN_00101119(double *param_1,long param_2)

{
  double dVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  undefined1 auVar7 [16];
  
  puVar5 = (undefined8 *)0x0;
  if (param_2 != 0) {
    puVar5 = malloc(param_2 * 8);
    dVar4 = DAT_00102038;
    dVar3 = DAT_00102030;
    dVar2 = DAT_00102028;
    if (puVar5 != (undefined8 *)0x0) {
      puVar6 = puVar5;
      do {
        dVar1 = *param_1;
        if (dVar1 < dVar2) {
          if (dVar1 <= dVar3) {
            if (dVar1 <= dVar4) {
              if (dVar1 <= _DAT_00102040) {
                if (dVar1 <= _DAT_00102048) {
                  if (dVar1 <= _DAT_00102050) {
                    if (dVar1 <= _DAT_00102058) {
                      if (dVar1 <= _DAT_00102060) {
                        if (dVar1 <= _DAT_00102068) {
                          if (dVar1 <= _DAT_00102070) {
                            if (dVar1 <= _DAT_00102078) {
                              if (dVar1 <= 0.0) {
                                *puVar6 = &DAT_00102020;
                              }
                              else {
                                *puVar6 = &DAT_0010201d;
                              }
                            }
                            else {
                              *puVar6 = &DAT_0010201b;
                            }
                          }
                          else {
                            *puVar6 = &DAT_00102018;
                          }
                        }
                        else {
                          *puVar6 = &DAT_00102015;
                        }
                      }
                      else {
                        *puVar6 = &DAT_00102013;
                      }
                    }
                    else {
                      *puVar6 = &DAT_00102010;
                    }
                  }
                  else {
                    *puVar6 = &DAT_0010200d;
                  }
                }
                else {
                  *puVar6 = &DAT_0010200b;
                }
              }
              else {
                *puVar6 = &DAT_00102008;
              }
            }
            else {
              *puVar6 = &DAT_00102005;
            }
          }
          else {
            *puVar6 = &DAT_00102003;
          }
        }
        else {
          *puVar6 = &DAT_00102000;
        }
        param_1 = param_1 + 1;
        puVar6 = puVar6 + 1;
      } while (puVar6 != puVar5 + param_2);
    }
  }
  auVar7._8_8_ = param_2;
  auVar7._0_8_ = puVar5;
  return auVar7;
}

