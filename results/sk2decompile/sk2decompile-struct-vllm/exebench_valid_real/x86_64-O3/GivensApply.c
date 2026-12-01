void FUN_00101160(double param1, double param2, double *param3,
                  double *param4) {
  double d0;
  d0 = *param3;
  *param3 = *param3 * param1 + *param4 * param2;
  *param4 = *param4 * param1 - d0 * param2;
}
