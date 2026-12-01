void _fft_avx_13(float *a, int n) {
  int i, j, k;
  __m256 v0, v1, v2, v3, v4, v5, v6, v7;
  if (n == 13) {
    for (i = 0; i < 8192; i += 64) {
      for (j = 0; j < 8; j += 8) {
        v0 = _mm256_loadu_ps(a + i + j + 0);
        v1 = _mm256_loadu_ps(a + i + j + 8);
        v2 = _mm256_loadu_ps(a + i + j + 16);
        v3 = _mm256_loadu_ps(a + i + j + 24);
        v4 = _mm256_loadu_ps(a + i + j + 32);
        v5 = _mm256_loadu_ps(a + i + j + 40);
        v6 = _mm256_loadu_ps(a + i + j + 48);
        v7 = _mm256_loadu_ps(a + i + j + 56);
        v0 = vpermilps_avx(v0, 0xA0);
        v1 = vpermilps_avx(v1, 0xF5);
        v2 = vpermilps_avx(v2, 0xA0);
        v3 = vpermilps_avx(v3, 0xF5);
        v4 = vpermilps_avx(v4, 0xA0);
        v5 = vpermilps_avx(v5, 0xF5);
        v6 = vpermilps_avx(v6, 0xA0);
        v7 = vpermilps_avx(v7, 0xF5);
        v0 = vsubps_avx(v0, v1);
        v2 = vsubps_avx(v2, v3);
        v4 = vsubps_avx(v4, v5);
        v6 = vsubps_avx(v6, v7);
        v0 = vaddsubps_avx(v0, v2);
        v4 = vaddsubps_avx(v4, v6);
        v1 = vpermilps_avx(v1, 0xA0);
        v3 = vpermilps_avx(v3, 0xF5);
        v5 = vpermilps_avx(v5, 0xA0);
        v7 = vpermilps_avx(v7, 0xF5);
        v1 = vsubps_avx(v1, v3);
        v5 = vsubps_avx(v5, v7);
        v1 = vaddsubps_avx(v1, v5);
        v3 = vpermilps_avx(v3, 0xA0);
        v7 = vpermilps_avx(v7, 0xF5);
        v3 = vsubps_avx(v3, v7);
        v7 = vaddsubps_avx(v3, v7);
        a = (float *)(a + i);
        *(float *)a = v0.m256_f32[0] + v1.m256_f32[0];
        *(float *)(a + 1) = v0.m256_f32[1] + v1.m256_f32[1];
        *(float *)(a + 2) = v0.m256_f32[2] + v1.m256_f32[2];
        *(float *)(a + 3) = v0.m256_f32[3] + v1.m256_f32[3];
        *(float *)(a + 4) = v0.m256_f32[4] + v1.m256_f32[4];
        *(float *)(a + 5) = v0.m256_f32[5] + v1.m256_f32[5];
        *(float *)(a + 6) = v0.m256_f32[6] + v1.m256_f32[6];
        *(float *)(a + 7) = v0.m256_f32[7] + v1.m256_f32[7];
        a += 8;
        *(float *)a = v4.m256_f32[0] + v6.m256_f32[0];
        *(float *)(a + 1) = v4.m256_f32[1] + v6.m256_f32[1];
        *(float *)(a + 2) = v4.m256_f32[2] + v6.m256_f32[2];
        *(float *)(a + 3) = v4.m256_f32[3] + v6.m256_f32[3];
        *(float *)(a + 4) = v4.m256_f32[4] + v6.m256_f32[4];
        *(float *)(a + 5) = v4.m256_f32[5] + v6.m256_f32[5];
        *(float *)(a + 6) = v4.m256_f32[6] + v6.m256_f32[6];
        *(float *)(a + 7) = v4.m256_f32[7] + v6.m256_f32[7];
        a += 8;
      }
    }
    for (k = 0; k < 8192; k += 512) {
      for (j = 0; j < 64; j += 8) {
        v0 = _mm256_loadu_ps(a + k + j + 0);
        v1 = _mm256_loadu_ps(a + k + j + 64);
        v2 = _mm256_loadu_ps(a + k + j + 128);
        v3 = _mm256_loadu_ps(a + k + j + 192);
        v4 = _mm256_loadu_ps(a + k + j + 256);
        v5 = _mm256_loadu_ps(a + k + j + 320);
        v6 = _mm256_loadu_ps(a + k + j + 384);
        v7 = _mm256_loadu_ps(a + k + j + 448);
        v0 = vsubps_avx(v0, v1);
        v2 = vsubps_avx(v2, v3);
        v4 = vsubps_avx(v4, v5);
        v6 = vsubps_avx(v6, v7);
        v0 = vaddsubps_avx(v0, v2);
        v4 = vaddsubps_avx(v4, v6);
        v1 = vpermilps_avx(v1, 0xA0);
        v3 = vpermilps_avx(v3, 0xF5);
        v5 = vpermilps_avx(v5, 0xA0);
        v7 = vpermilps_avx(v7, 0xF5);
        v1 = vsubps_avx(v1, v3);
        v5 = vsubps_avx(v5, v7);
        v1 = vaddsubps_avx(v1, v5);
        v3 = vpermilps_avx(v3, 0xA0);
        v7 = vpermilps_avx(v7, 0xF5);
        v3 = vsubps_avx(v3, v7);
        v7 = vaddsubps_avx(v3, v7);
        a = (float *)(a + k);
        *(float *)a = v0.m256_f32[0] + v1.m256_f32[0];
        *(float *)(a + 1) = v0.m256_f32[1] + v1.m256_f32[1];
        *(float *)(a + 2) = v0.m256_f32[2] + v1.m256_f32[2];
        *(float *)(a + 3) = v0.m256_f32[3] + v1.m256_f32[3];
        *(float *)(a + 4) = v0.m256_f32[4] + v1.m256_f32[4];
        *(float *)(a + 5) = v0.m256_f32[5] + v1.m256_f32[5];
        *(float *)(a + 6) = v0.m256_f32[6] + v1.m256_f32[6];
        *(float *)(a + 7) = v0.m256_f32[7] + v1.m256_f32[7];
        a += 8;
        *(float *)a = v4.m256_f32[0] + v6.m256_f32[0];
        *(float *)(a + 1) = v4.m256_f32[1] + v6.m256_f32[1];
        *(float *)(a + 2) = v4.m256_f32[2] + v6.m256_f32[2];
        *(float *)(a + 3) = v4.m256_f32[3] + v6.m256_f32[3];
        *(float *)(a + 4) = v4.m256_f32[4] + v6.m256_f32[4];
        *(float *)(a + 5) = v4.m256_f32[5] + v6.m256_f32[5];
        *(float *)(a + 6) = v4.m256_f32[6] + v6.m256_f32[6];
        *(float *)(a + 7) = v4.m256_f32[7] + v6.m256_f32[7];
        a += 8;
      }
    }
  } else if (n == 15) {
    _fft_avx_13(a, 13);
    _fft_avx_13(a + 8192, 13);
    _fft_avx_13(a + 16384, 13);
    _fft_avx_13(a + 24576, 13);
  }
}
