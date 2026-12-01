void sub_10f9(float *matrix, int size)
{
    int i, j;

    if (size == 6) {
        for (i = 0; i < 6; i++) {
            for (j = 0; j < 6; j++) {
                matrix[i*6+j] -= matrix[j*6+i];
            }
        }
    } else if (size == 9) {
        for (i = 0; i < 9; i++) {
            for (j = 0; j < 9; j++) {
                matrix[i*9+j] -= matrix[j*9+i];
            }
        }
    }
}
