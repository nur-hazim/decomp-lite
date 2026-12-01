void sub_116e(double A[3][3], double B[3][3], double C[3])
{
    int i, j;
    for (i = 0; i < 3; i++)
        for (j = 0; j < 3; j++)
            B[i][j] = A[i][j];
    C[0] = A[2][0];
    C[1] = A[2][1];
    C[2] = A[2][2];
}
