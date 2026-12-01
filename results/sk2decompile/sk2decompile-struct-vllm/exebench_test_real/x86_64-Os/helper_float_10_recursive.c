void _mm_transpose_10(float **A, int n) {
  int i, j;
  __m128 a0, a1, a2, a3, a4, a5, a6, a7;
  if (n != 10) return;
  for (i = 0; i < 10; i += 8) {
    for (j = 0; j < 10; j += 8) {
      a0 = _mm_load_ps(A[i + j + 0]);
      a1 = _mm_load_ps(A[i + j + 8]);
      a2 = _mm_load_ps(A[i + j + 16]);
      a3 = _mm_load_ps(A[i + j + 24]);
      a4 = _mm_load_ps(A[i + j + 32]);
      a5 = _mm_load_ps(A[i + j + 40]);
      a6 = _mm_load_ps(A[i + j + 48]);
      a7 = _mm_load_ps(A[i + j + 56]);
      a0 = _mm_shuffle_ps(a0, a1);
      a2 = _mm_shuffle_ps(a2, a3);
      a4 = _mm_shuffle_ps(a4, a5);
      a6 = _mm_shuffle_ps(a6, a7);
      a0 = _mm_shuffle_ps(a0, a2);
      a4 = _mm_shuffle_ps(a4, a6);
      A[i + j + 0] = _mm_store_ps(a0);
      A[i + j + 8] = _mm_store_ps(a2);
      A[i + j + 16] = _mm_store_ps(a4);
      A[i + j + 24] = _mm_store_ps(a6);
    }
  }
  for (i = 0; i < 10; i++) {
    a0 = _mm_load_ps(A[i + 0]);
    a1 = _mm_load_ps(A[i + 10]);
    a0 = _mm_shuffle_ps(a0, a1);
    A[i + 0] = _mm_store_ps(a0);
  }
}
