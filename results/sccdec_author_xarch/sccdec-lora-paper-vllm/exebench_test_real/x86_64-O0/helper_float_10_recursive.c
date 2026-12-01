 void sub_10f9 (float *matrix, int size) {
  int i, j, k;
  if (size == 10) {
    for (i = 0; i < 1024; i += 64) {
      for (j = 0; j < 8; j += 8) {
        __m256 a0, a1, a2, a3, a4, a5, a6, a7;
        a0 = _mm256_load_ps(matrix + i + j);
        a1 = _mm256_load_ps(matrix + i + j + 8);
        a2 = _mm256_load_ps(matrix + i + j + 16);
        a3 = _mm256_load_ps(matrix + i + j + 24);
        a4 = _mm256_load_ps(matrix + i + j + 32);
        a5 = _mm256_load_ps(matrix + i + j + 40);
        a6 = _mm256_load_ps(matrix + i + j + 48);
        a7 = _mm256_load_ps(matrix + i + j + 56);
        a0 = _mm256_add_ps(a0, a1);
        a1 = _mm256_sub_ps(a0, a1);
        a2 = _mm256_add_ps(a2, a3);
        a3 = _mm256_sub_ps(a2, a3);
        a4 = _mm256_add_ps(a4, a5);
        a5 = _mm256_sub_ps(a4, a5);
        a6 = _mm256_add_ps(a6, a7);
        a7 = _mm256_sub_ps(a6, a7);
        a0 = _mm256_add_ps(a0, a2);
        a2 = _mm256_sub_ps(a0, a2);
        a1 = _mm256_add_ps(a1, a3);
        a3 = _mm256_sub_ps(a1, a3);
        a4 = _mm256_add_ps(a4, a6);
        a6 = _mm256_sub_ps(a4, a6);
        a5 = _mm256_add_ps(a5, a7);
        a7 = _mm256_sub_ps(a5, a7);
        a0 = _mm256_add_ps(a0, a4);
        a4 = _mm256_sub_ps(a0, a4);
        a1 = _mm256_add_ps(a1, a5);
        a5 = _mm256_sub_ps(a1, a5);
        a2 = _mm256_add_ps(a2, a6);
        a6 = _mm256_sub_ps(a2, a6);
        a3 = _mm256_add_ps(a3, a7);
        a7 = _mm256_sub_ps(a3, a7);
        _mm256_store_ps(matrix + i + j, a0);
        _mm256_store_ps(matrix + i + j + 8, a1);
        _mm256_store_ps(matrix + i + j + 16, a2);
        _mm256_store_ps(matrix + i + j + 24, a3);
        _mm256_store_ps(matrix + i + j + 32, a4);
        _mm256_store_ps(matrix + i + j + 40, a5);
        _mm256_store_ps(matrix + i + j + 48, a6);
        _mm256_store_ps(matrix + i + j + 56, a7);
      }
    }
  }
  for (i = 0; i < 1024; i += 512) {
    for (j = 0; j < 64; j += 8) {
      __m256 a0, a1;
      a0 = _mm256_load_ps(matrix + i + j);
      a1 = _mm256_load_ps(matrix + i + j + 32);
      a0 = _mm256_add_ps(a0, a1);
      a1 = _mm256_sub_ps(a0, a1);
      _mm256_store_ps(matrix + i + j, a0);
      _mm256_store_ps(matrix + i + j + 32, a1);
    }
  }
  for (i = 0; i < 1024; i += 1024) {
    for (j = 0; j < 128; j += 8) {
      __m256 a0, a1;
      a0 = _mm256_load_ps(matrix + i + j);
      a1 = _mm256_load_ps(matrix + i + j + 64);
      a0 = _mm256_add_ps(a0, a1);
      a1 = _mm256_sub_ps(a0, a1);
      _mm256_store_ps(matrix + i + j, a0);
      _mm256_store_ps(matrix + i + j + 64, a1);
    }
  }
}
