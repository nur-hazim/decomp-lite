void sub_10f9(float *matrix, int size)
{
    if (size == 10) {
        for (int i = 0; i < 1024; i += 64) {
            for (int j = 0; j < 8; j += 8) {
                _mm_store_ps(matrix + i + j, _mm_add_ps(_mm_load_ps(matrix + i + j), _mm_load_ps(matrix + i + j + 32)));
                _mm_store_ps(matrix + i + j + 32, _mm_sub_ps(_mm_load_ps(matrix + i + j), _mm_load_ps(matrix + i + j + 32)));
            }
        }
        for (int i = 0; i < 1024; i += 512) {
            for (int j = 0; j < 64; j += 8) {
                _mm_store_ps(matrix + i + j, _mm_add_ps(_mm_load_ps(matrix + i + j), _mm_load_ps(matrix + i + j + 64)));
                _mm_store_ps(matrix + i + j + 64, _mm_sub_ps(_mm_load_ps(matrix + i + j), _mm_load_ps(matrix + i + j + 64)));
            }
        }
        for (int i = 0; i < 1024; i += 1024) {
            for (int j = 0; j < 128; j += 8) {
                _mm_store_ps(matrix + i + j, _mm_add_ps(_mm_load_ps(matrix + i + j), _mm_load_ps(matrix + i + j + 128)));
                _mm_store_ps(matrix + i + j + 128, _mm_sub_ps(_mm_load_ps(matrix + i + j), _mm_load_ps(matrix + i + j + 128)));
            }
        }
    }
}
