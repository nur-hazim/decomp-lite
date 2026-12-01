int FUN_00101160(double *arg1, double *arg2, double *arg3)
{
    int i, j, k;
    double temp;
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 4; j++)
        {
            temp = 0;
            for (k = 0; k < 4; k++)
            {
                temp += arg1[i * 4 + k] * arg2[k * 4 + j];
            }
            arg3[i * 4 + j] = temp;
        }
    }
    return 0;
}
