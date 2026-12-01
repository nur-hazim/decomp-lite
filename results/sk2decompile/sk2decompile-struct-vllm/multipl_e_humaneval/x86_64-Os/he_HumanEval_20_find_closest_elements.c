pair_t FUN_001010f9(double *param_1, unsigned long param_2) {
  unsigned long i = 0;
  unsigned long j = 0;
  pair_t local0 = {0.0, 0.0};
  double local1 = 1e30;
  double local2;
  for (i = 0; i != param_2; i++) {
    for (j = i + 1; j != param_2; j++) {
      local2 = fabs(param_1[i] - param_1[j]);
      if (local2 < local1 || local1 < 0) {
        local1 = local2;
        local0.a = param_1[i];
        local0.b = param_1[j];
        if (param_1[i] < param_1[j]) {
          local0.a = param_1[j];
          local0.b = param_1[i];
        }
      }
    }
  }
  return local0;
}
