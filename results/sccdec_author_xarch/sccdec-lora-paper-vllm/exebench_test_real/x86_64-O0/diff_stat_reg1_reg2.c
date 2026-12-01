 float sub_116e(float a1, float a2, float a3, float a4, float a5, int *a6, float *a7, int a8, int a9) {
    int i, j, i_1, j_1, i_2, j_2, i_3, j_3;
    float tmp, tmp_1, tmp_2;
    tmp = 0.0;
    tmp_1 = 0.0;
    for (i = 50; i < a8 - 50; i++) {
        i_1 = (int) (a2 + a1 * i + 0.5);
        i_2 = (int) (a4 + a3 * i + 0.5);
        for (j = 50; j < a9 - 50; j++) {
            j_1 = i + j * a8;
            if (a6[j_1] == 1) {
                i_3 = i_1 + i;
                j_2 = i_2 + j;
                if (i_3 >= 0 && i_3 < a8 && j_2 >= 0 && j_2 < a9) {
                    j_3 = j_2 * a8 + i_3;
                    if (a6[j_3] == 2) {
                        tmp_2 = a5 * a7[j_3] - a7[j_1];
                        tmp += tmp_2 * tmp_2;
                        tmp_1 += 1.0;
                    }
                }
            }
        }
    }
    if (tmp_1 <= 0.0) {
        return 1.0;
    }
    return tmp / tmp_1;
}
