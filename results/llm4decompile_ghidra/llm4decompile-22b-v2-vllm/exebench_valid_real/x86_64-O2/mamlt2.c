void
FUN_00101100(double * FUN_00101100_1, double * FUN_00101100_2, double * FUN_00101100_3)
{
    int i;
    for (i = 0; i < 2; i++) {
        int j;
        for (j = 0; j < 2; j++) {
            int k;
            for (k = 0; k < 2; k++) {
                int i1 = i * 2 + k;
                int i2 = i * 2 + j;
                int i3 = i * 2 + j * 2 + k;
                double r = 0.0;
                r += FUN_00101100_1[i1] * FUN_00101100_2[i2];
                r += FUN_00101100_1[i1 + 1] * FUN_00101100_2[i2 + 2];
                FUN_00101100_3[i3] = r;
            }
        }
    }
}
