 void sub_10f9(double (&a)[3][4], float (&b)[12]) {
    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 4; j++) {
            b[i * 4 + j] = a[i][j];
        }
    }
    b[11] = b[10] = b[9] = b[12] = 0.0f;
}
