float FUN_00101160(long *a1) {
  int i, j;
  long v2;
  static long state[56];
  static int i1, i2;
  static int initialized = 0;
  static float recip_m441 = 4.656613e-10;
  if (*a1 < 0 || initialized == 0) {
    initialized = 1;
    state[55] = 161803398 - (v2 = (v2 = *a1 < 0 ? -a1 : a1));
    v2 = state[55] % 1000000000;
    state[55] = v2;
    for (i = 1; i < 55; i++) {
      i += 21;
      state[i % 55] = v2;
      v2 = state[i % 55] - state[i % 55 + 1];
      state[i % 55 + 1] = v2 = v2 < 0 ? v2 + 1000000000 : v2;
    }
    for (i = 1; i <= 44; i++) {
      for (j = 1; j <= 55; j++) {
        state[j] -= state[j + 1];
        state[j] = state[j] < 0 ? state[j] + 1000000000 : state[j];
      }
    }
    *a1 = 1;
    i1 = 32;
    i2 = 1;
  } else {
    i2++;
    if (i2 == 56) i2 = 1;
    i1++;
    if (i1 == 56) i1 = 1;
  }
  v2 = state[i2] - state[i1];
  state[i2] = v2 = v2 < 0 ? v2 + 1000000000 : v2;
  return v2 * recip_m441;
}
