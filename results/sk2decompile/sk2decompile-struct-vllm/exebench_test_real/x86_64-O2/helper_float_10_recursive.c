void FUN_00101100(float (*block)[8][8], int num_blocks) {
  int i, j, k;
  __m128 a, b, c, d, e, f, g, h;
  for (k = 0; k < num_blocks; k++) {
    for (j = 0; j < 8; j++) {
      a = _mm_load_ps((__m128*)block[k][j], 0xA0);
      b = _mm_load_ps((__m128*)block[k][j], 0xF5);
      b = _mm_shuffle_ps(_mm_setzero_ps(), b);
      a = _mm_add_ps(a, b);
      a = _mm_load_ps((__m128*)block[k][j + 8], 0xA0);
      b = _mm_load_ps((__m128*)block[k][j + 8], 0xF5);
      b = _mm_shuffle_ps(_mm_setzero_ps(), b);
      a = _mm_add_ps(a, b);
      a = _mm_load_ps((__m128*)block[k][j + 16], 0xA0);
      b = _mm_load_ps((__m128*)block[k][j + 16], 0xF5);
      b = _mm_shuffle_ps(_mm_setzero_ps(), b);
      a = _mm_add_ps(a, b);
      a = _mm_load_ps((__m128*)block[k][j + 24], 0xA0);
      b = _mm_load_ps((__m128*)block[k][j + 24], 0xF5);
      b = _mm_shuffle_ps(_mm_setzero_ps(), b);
      a = _mm_add_ps(a, b);
      block[k][j] = (float*)a;
      block[k][j + 8] = (float*)a;
      block[k][j + 16] = (float*)a;
      block[k][j + 24] = (float*)a;
    }
  }
  for (k = 0; k < num_blocks; k++) {
    for (j = 0; j < 8; j++) {
      a = _mm_load_ps((__m128*)block[k][j], 0xA0);
      b = _mm_load_ps((__m128*)block[k][j + 8], 0xA0);
      a = _mm_add_ps(a, b);
      block[k][j] = (float*)a;
      block[k][j + 8] = (float*)a;
    }
  }
  for (k = 0; k < num_blocks; k++) {
    a = _mm_load_ps((__m128*)block[k][0], 0xA0);
    b = _mm_load_ps((__m128*)block[k][8], 0xA0);
    a = _mm_add_ps(a, b);
    block[k][0] = (float*)a;
    block[k][8] = (float*)a;
  }
}
