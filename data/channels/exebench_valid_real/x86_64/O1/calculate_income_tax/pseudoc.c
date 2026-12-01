
undefined8 FUN_001010f9(double param_1,double *param_2,double *param_3)

{
  double dVar1;
  
  if (0.0 <= param_1) {
    dVar1 = DAT_00102000;
    if ((DAT_00102018 < param_1) && (dVar1 = DAT_00102008, DAT_00102020 < param_1)) {
      dVar1 = DAT_00102010;
    }
    *param_3 = dVar1;
    *param_2 = param_1 * dVar1;
    return 0;
  }
  return 1;
}

