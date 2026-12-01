#include <stdio.h>

void mat_vec_mul(char op, int rows1, int cols1, float *mat1, int rows2, float *mat2, int offset_mat2, float *mat3, int offset_mat3) {
    int temp_rows;
    int temp_cols;

    if (rows2 == rows1) {
        temp_cols = cols1;
        temp_rows = rows1;
    } else {
        temp_cols = rows1;
        temp_rows = cols1;
    }

    if (op == 'n') {
        for (int i = 0; i < temp_rows; i++) {
            float sum = 0.0f;
            for (int j = 0; j < temp_cols; j++) {
                sum += mat1[i * temp_cols + j] * mat2[offset_mat2 + j];
            }
            mat3[offset_mat3 + i] = sum;
        }
    } else if (op == 't') {
        for (int i = 0; i < temp_rows; i++) {
            float sum = 0.0f;
            for (int j = 0; j < temp_cols; j++) {
                sum += mat1[j * temp_cols + i] * mat2[offset_mat2 + j];
            }
            mat3[offset_mat3 + i] = sum;
        }
    }
}
