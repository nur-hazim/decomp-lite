
undefined1  [16] FUN_00101119(double *param_1,ulong param_2)

{
  void *pvVar1;
  undefined1 auVar2 [16];
  double local_50;
  double local_48;
  ulong local_40;
  ulong local_38;
  
  if (param_2 == 0) {
    pvVar1 = (void *)0x0;
    param_2 = 0;
  }
  else {
    local_50 = *param_1;
    local_48 = *param_1;
    for (local_40 = 1; local_40 < param_2; local_40 = local_40 + 1) {
      if (param_1[local_40] < local_50) {
        local_50 = param_1[local_40];
      }
      if (local_48 < param_1[local_40]) {
        local_48 = param_1[local_40];
      }
    }
    pvVar1 = malloc(param_2 << 3);
    if (pvVar1 == (void *)0x0) {
      pvVar1 = (void *)0x0;
      param_2 = 0;
    }
    else {
      for (local_38 = 0; local_38 < param_2; local_38 = local_38 + 1) {
        if (local_48 - local_50 == 0.0) {
          *(undefined8 *)((long)pvVar1 + local_38 * 8) = 0;
        }
        else {
          *(double *)((long)pvVar1 + local_38 * 8) =
               (param_1[local_38] - local_50) / (local_48 - local_50);
        }
      }
    }
  }
  auVar2._8_8_ = param_2;
  auVar2._0_8_ = pvVar1;
  return auVar2;
}

