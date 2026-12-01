 void sub_10f9(float *matrix, int size) {
    int i, j, k, l;
    if (size == 13) {
        for (i = 0; i < 8192; i += 64) {
            for (j = 0; j < 8; j += 8) {
                matrix[i + j] += matrix[i + j + 8];
                matrix[i + j + 8] -= matrix[i + j];
                matrix[i + j + 16] += matrix[i + j + 24];
                matrix[i + j + 24] -= matrix[i + j + 16];
                matrix[i + j + 32] += matrix[i + j + 40];
                matrix[i + j + 40] -= matrix[i + j + 32];
                matrix[i + j + 48] += matrix[i + j + 56];
                matrix[i + j + 56] -= matrix[i + j + 48];
            }
        }
        for (k = 0; k < 8192; k += 512) {
            for (l = 0; l < 512; l += 8) {
                matrix[k + l] += matrix[k + l + 512];
                matrix[k + l + 512] -= matrix[k + l];
            }
        }
    }
    if (size == 15) {
        sub_10f9(matrix, 13);
        sub_10f9(matrix + 2048, 13);
        sub_10f9(matrix + 512, 13);
        sub_10f9(matrix + 7168, 13);
        for (i = 0; i < 32768; i += 2048) {
            for (j = 0; j < 8192; j += 8) {
                matrix[i + j] += matrix[i + j + 512];
                matrix[i + j + 512] -= matrix[i + j];
            }
        }
    }
}
