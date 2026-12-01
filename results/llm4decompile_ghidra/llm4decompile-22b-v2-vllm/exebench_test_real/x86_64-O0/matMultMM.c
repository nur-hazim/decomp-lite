int FUN_0010116e(double *arg1, double *arg2, double *arg3)
{
    int i, j, k;
    double temp;

    for (j=0; j<4; j++)
        for (i=0; i<4; i++) {
            temp = 0.;
            for (k=0; k<4; k++)
                temp += arg1[j*4 + k] * arg2[k*4 + i];
            arg3[j*4 + i] = temp;
        }

    return 0;
}
