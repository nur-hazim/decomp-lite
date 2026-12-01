void func0(double *Q, double C[]) {
    int i, j, k = 0;
    for (i = 0; i < 3; i++)
        for (j = 0; j < 3; j++) {
            C[k] = Q(j, i);
            k++;
        }
    C[9] = 0.0;
    C[10] = 0.0;
    C[15] = 0.0;
    C[18] = 1.0;
}
