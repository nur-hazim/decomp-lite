void func0(float *m, int *max, int *max_row, int *min, int *min_row,
                 int *min_col, int *min_col_2) {
    int i, j;
    *max = 0;
    *min = 0;
    *max_row = 0;
    *min_row = 0;
    *min_col = 0;
    *min_col_2 = 0;
    for (i = 0; i < 6; i++) {
        for (j = 0; j < 6; j++) {
            if (m[i * 6 + j] > *max) {
                *max = m[i * 6 + j];
                *max_row = i;
            }
            if (m[i * 6 + j] < *min) {
                *min = m[i * 6 + j];
                *min_row = i;
                *min_col = j;
            }
        }
    }
    for (i = 0; i < 6; i++) {
        if (m[i * 6 + *min_col] > 0 && i!= *min_row) {
            *min_col_2 = i;
            break;
        }
    }
    if (*min_row > *max_row) {
        *max_row = 6 - *max_row;
    }
    if (*min_row > *max_row) {
        *min_row = 6 - *min_row;
    }
}
