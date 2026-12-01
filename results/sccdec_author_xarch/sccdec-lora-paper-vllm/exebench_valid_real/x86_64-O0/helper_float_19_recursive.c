 void sub_10f9(float *matrix, int size) {
  int i, j, k, l;
  if (size == 13) {
    for (i = 0; i < 8192; i += 64) {
      for (j = 0; j < 8; j += 8) {
        __m128 a = _mm_load_ps(matrix + i + j);
        __m128 b = _mm_load_ps(matrix + i + j + 32);
        __m128 c = _mm_load_ps(matrix + i + j + 16);
        __m128 d = _mm_load_ps(matrix + i + j + 48);
        __m128 e = _mm_load_ps(matrix + i + j + 24);
        __m128 f = _mm_load_ps(matrix + i + j + 40);
        __m128 g = _mm_load_ps(matrix + i + j + 8);
        __m128 h = _mm_load_ps(matrix + i + j + 24);
        __m128 x = _mm_add_ps(a, b);
        __m128 y = _mm_sub_ps(a, b);
        __m128 x1 = _mm_add_ps(c, d);
        __m128 y1 = _mm_sub_ps(c, d);
        __m128 x2 = _mm_add_ps(e, f);
        __m128 y2 = _mm_sub_ps(e, f);
        __m128 x3 = _mm_add_ps(g, h);
        __m128 y3 = _mm_sub_ps(g, h);
        __m128 x4 = _mm_add_ps(x, x1);
        __m128 y4 = _mm_sub_ps(x, x1);
        __m128 x5 = _mm_add_ps(x2, x3);
        __m128 y5 = _mm_sub_ps(x2, x3);
        __m128 x6 = _mm_add_ps(y4, y5);
        __m128 y6 = _mm_sub_ps(y4, y5);
        __m128 x7 = _mm_add_ps(x4, x5);
        __m128 y7 = _mm_sub_ps(x4, x5);
        __m128 x8 = _mm_add_ps(y6, y7);
        __m128 y8 = _mm_sub_ps(y6, y7);
        _mm_store_ps(matrix + i + j, x8);
        _mm_store_ps(matrix + i + j + 32, y8);
      }
    }
    for (i = 0; i < 8192; i += 16) {
      for (j = 0; j < 64; j += 8) {
        __m128 a = _mm_load_ps(matrix + i + j);
        __m128 b = _mm_load_ps(matrix + i + j + 16);
        __m128 c = _mm_load_ps(matrix + i + j + 32);
        __m128 d = _mm_load_ps(matrix + i + j + 48);
        __m128 x = _mm_add_ps(a, b);
        __m128 y = _mm_sub_ps(a, b);
        __m128 x1 = _mm_add_ps(c, d);
        __m128 y1 = _mm_sub_ps(c, d);
        __m128 x2 = _mm_add_ps(x, x1);
        __m128 y2 = _mm_sub_ps(x, x1);
        _mm_store_ps(matrix + i + j, x2);
        _mm_store_ps(matrix + i + j + 16, y2);
      }
    }
    for (i = 0; i < 8192; i += 256) {
      for (j = 0; j < 256; j += 8) {
        __m128 a = _mm_load_ps(matrix + i + j);
        __m128 b = _mm_load_ps(matrix + i + j + 32);
        __m128 c = _mm_load_ps(matrix + i + j + 16);
        __m128 d = _mm_load_ps(matrix + i + j + 48);
        __m128 x = _mm_add_ps(a, b);
        __m128 y = _mm_sub_ps(a, b);
        __m128 x1 = _mm_add_ps(c, d);
        __m128 y1 = _mm_sub_ps(c, d);
        __m128 x2 = _mm_add_ps(x, x1);
        __m128 y2 = _mm_sub_ps(x, x1);
        _mm_store_ps(matrix + i + j, x2);
        _mm_store_ps(matrix + i + j + 32, y2);
      }
    }
  }
  if (size == 16) {
    for (i = 0; i < 8192; i += 1024) {
      for (j = 0; j < 1024; j += 8) {
        __m128 a = _mm_load_ps(matrix + i + j);
        __m128 b = _mm_load_ps(matrix + i + j + 32);
        __m128 c = _mm_load_ps(matrix + i + j + 16);
        __m128 d = _mm_load_ps(matrix + i + j + 48);
        __m128 x = _mm_add_ps(a, b);
        __m128 y = _mm_sub_ps(a, b);
        __m128 x1 = _mm_add_ps(c, d);
        __m128 y1 = _mm_sub_ps(c, d);
        __m128 x2 = _mm_add_ps(x, x1);
        __m128 y2 = _mm_sub_ps(x, x1);
        _mm_store_ps(matrix + i + j, x2);
        _mm_store_ps(matrix + i + j + 32, y2);
      }
    }
    for (i = 0; i < 8192; i += 2048) {
      for (j = 0; j < 2048; j += 8) {
        __m128 a = _mm_load_ps(matrix + i + j);
        __m128 b = _mm_load_ps(matrix + i + j + 32);
        __m128 c = _mm_load_ps(matrix + i + j + 16);
        __m128 d = _mm_load_ps(matrix + i + j + 48);
        __m128 x = _mm_add_ps(a, b);
        __m128 y = _mm_sub_ps(a, b);
        __m128 x1 = _mm_add_ps(c, d);
        __m128 y1 = _mm_sub_ps(c, d);
        __m128 x2 = _mm_add_ps(x, x1);
        __m128 y2 = _mm_sub_ps(x, x1);
        _mm_store_ps(matrix + i + j, x2);
        _mm_store_ps(matrix + i + j + 32, y2);
      }
    }
  }
}
