void FUN_00101160(double *param_1, double *param_2, double *param_3, int param_4,
                  double param_5, double *param_6) {
  int i;
  double dv0, dv1, dv2, dv3, dv4, dv5, dv6, dv7, dv8, dv9, dv10, dv11, dv12;
  if (param_4 < 2 || param_5 <= param_1[0]) {
    *param_6 = 0.0;
    return;
  }
  dv0 = param_3[0];
  dv1 = param_2[0];
  dv2 = 0.0;
  dv3 = param_1[0];
  for (i = 1; i < param_4; i++) {
    dv4 = param_1[i];
    dv5 = dv4;
    if (i < param_4 - 1 && dv4 > param_5) dv5 = param_5;
    dv6 = dv4 - dv3;
    dv7 = (dv5 - dv3) / dv6;
    dv8 = (dv5 - dv4) / dv6;
    dv7 = dv7 * dv7;
    dv8 = dv8 * dv8;
    dv9 = dv1 * (1.0 - dv7);
    dv1 = param_2[i];
    dv10 = dv0 * (dv7 - dv7 * dv7 - 0.5);
    dv0 = param_3[i];
    dv11 = dv0 * (dv8 - dv8 * dv8 - 0.5);
    dv12 = dv6 * dv6;
    dv2 += dv12 * (dv9 + 2.0 * dv10 + dv11) / 6.0;
    dv3 = dv4;
  }
  *param_6 = dv2;
}
