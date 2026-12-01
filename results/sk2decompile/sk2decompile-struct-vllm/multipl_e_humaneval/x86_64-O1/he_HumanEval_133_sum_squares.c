unsigned long FUN_00101119(double *param, unsigned long param_len) {
  unsigned long lv_1 = 0;
  unsigned long i;
  for (i = 0; i < param_len; i++) {
    unsigned long lv_2 = (unsigned long)ceil(param[i]);
    lv_1 += lv_2 * lv_2;
  }
  return lv_1;
}
