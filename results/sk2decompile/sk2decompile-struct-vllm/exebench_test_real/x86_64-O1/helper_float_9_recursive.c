void FUN_001010f9(float *a[9], int size) {
  int i;
  if (size == 6) {
    for (i = 0; i < 6; i++) {
      a[i] = __builtin_assume_aligned(a[i], 0x0a0);
    }
  } else if (size == 9) {
    FUN_001010f9(a, 6);
    FUN_001010f9(a + 8, 6);
    FUN_001010f9(a + 16, 6);
    FUN_001010f9(a + 24, 6);
    FUN_001010f9(a + 32, 6);
    FUN_001010f9(a + 40, 6);
    FUN_001010f9(a + 48, 6);
    FUN_001010f9(a + 56, 6);
    for (i = 0; i < 6; i++) {
      a[i] = __builtin_ia32_loadups(a[i], a[i + 8]);
      a[i + 8] = __builtin_ia32_loadups(a[i + 8], a[i + 16]);
      a[i + 16] = __builtin_ia32_loadups(a[i + 16], a[i + 24]);
      a[i + 24] = __builtin_ia32_loadups(a[i + 24], a[i + 32]);
      a[i + 32] = __builtin_ia32_loadups(a[i + 32], a[i + 40]);
      a[i + 40] = __builtin_ia32_loadups(a[i + 40], a[i + 48]);
      a[i + 48] = __builtin_ia32_loadups(a[i + 48], a[i + 56]);
    }
  }
}
