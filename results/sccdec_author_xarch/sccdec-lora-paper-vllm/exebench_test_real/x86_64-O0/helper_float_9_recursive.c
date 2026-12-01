 void sub_10f9(float *matrix, int size) {
    int i, j;
    if (size == 6) {
        for (i = 0; i < 64; i += 8) {
            for (j = 0; j < 8; j += 8) {
                matrix[i + j] += matrix[i + j + 4];
                matrix[i + j + 1] += matrix[i + j + 5];
                matrix[i + j + 2] += matrix[i + j + 6];
                matrix[i + j + 3] += matrix[i + j + 7];
                matrix[i + j + 4] -= matrix[i + j + 5];
                matrix[i + j + 5] -= matrix[i + j + 6];
                matrix[i + j + 6] -= matrix[i + j + 7];
                matrix[i + j + 7] -= matrix[i + j + 4];
            }
        }
        for (i = 0; i < 64; i += 8) {
            for (j = 0; j < 8; j += 8) {
                matrix[i + j + 8] += matrix[i + j + 12];
                matrix[i + j + 9] += matrix[i + j + 13];
                matrix[i + j + 10] += matrix[i + j + 14];
                matrix[i + j + 11] += matrix[i + j + 15];
                matrix[i + j + 12] -= matrix[i + j + 13];
                matrix[i + j + 13] -= matrix[i + j + 14];
                matrix[i + j + 14] -= matrix[i + j + 15];
                matrix[i + j + 15] -= matrix[i + j + 8];
            }
        }
    } else if (size == 9) {
        sub_10f9(matrix, 6);
        sub_10f9(matrix + 64, 6);
        sub_10f9(matrix + 128, 6);
        sub_10f9(matrix + 192, 6);
        sub_10f9(matrix + 256, 6);
        sub_10f9(matrix + 320, 6);
        sub_10f9(matrix + 384, 6);
        for (i = 0; i < 64; i += 8) {
            for (j = 0; j < 64; j += 8) {
                matrix[i + j] += matrix[i + j + 64];
                matrix[i + j + 1] += matrix[i + j + 65];
                matrix[i + j + 2] += matrix[i + j + 66];
                matrix[i + j + 3] += matrix[i + j + 67];
                matrix[i + j + 4] += matrix[i + j + 96];
                matrix[i + j + 5] += matrix[i + j + 97];
                matrix[i + j + 6] += matrix[i + j + 98];
                matrix[i + j + 7] += matrix[i + j + 99];
                matrix[i + j + 64] -= matrix[i + j + 65];
                matrix[i + j + 65] -= matrix[i + j + 66];
                matrix[i + j + 66] -= matrix[i + j + 67];
                matrix[i + j + 67] -= matrix[i + j + 64];
                matrix[i + j + 96] -= matrix[i + j + 97];
                matrix[i + j + 97] -= matrix[i + j + 98];
                matrix[i + j + 98] -= matrix[i + j + 99];
                matrix[i + j + 99] -= matrix[i + j + 96];
            }
        }
    }
}
