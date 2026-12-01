void sub_10f9(float *x, int n)
{
    int i, j, k, l;

    if (n == 13) {
 for (i = 0; i < 8192; i += 64) {
     for (j = 0; j < 8; j += 8) {
  _mm_store_ps(x + i + j, _mm_add_ps(_mm_load_ps(x + i + j), _mm_load_ps(x + i + j + 32)));
  _mm_store_ps(x + i + j + 32, _mm_sub_ps(_mm_load_ps(x + i + j), _mm_load_ps(x + i + j + 32)));
     }
 }
    }
    for (i = 0; i < 8192; i += 512) {
 for (j = 0; j < 512; j += 8) {
     _mm_store_ps(x + i + j, _mm_add_ps(_mm_load_ps(x + i + j), _mm_load_ps(x + i + j + 128)));
     _mm_store_ps(x + i + j + 128, _mm_sub_ps(_mm_load_ps(x + i + j), _mm_load_ps(x + i + j + 128)));
 }
    }
    if (n == 15) {
 sub_10f9(x, 13);
 sub_10f9(x + 32768, 13);
 sub_10f9(x + 65536, 13);
 sub_10f9(x + 98304, 13);
    }
    for (i = 0; i < 32768; i += 8192) {
 for (j = 0; j < 8192; j += 8) {
     _mm_store_ps(x + i + j, _mm_add_ps(_mm_load_ps(x + i + j), _mm_load_ps(x + i + j + 2048)));
     _mm_store_ps(x + i + j + 2048, _mm_sub_ps(_mm_load_ps(x + i + j), _mm_load_ps(x + i + j + 2048)));
 }
    }
}
