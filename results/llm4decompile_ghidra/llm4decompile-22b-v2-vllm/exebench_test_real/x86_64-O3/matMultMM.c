int
FUN_00101160(double * FUN_00101160_1, double * FUN_00101160_2, double * FUN_00101160_3)
{
    int i, j;
    double temp;
    for (i = 0; i < 4; i++) {
        for (j = 0; j < 4; j++) {
            temp = 0;
            for (int k = 0; k < 4; k++) {
                temp += FUN_00101160_1[4 * i + k] * FUN_00101160_2[4 * k + j];
            }
            FUN_00101160_3[4 * i + j] = temp;
        }
    }
    return 0;
}
