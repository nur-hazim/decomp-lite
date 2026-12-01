 void sub_10f9(int *a1, int *a2, int *a3)
{
    int i, j, k;
    int sum;

    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 3; j++)
        {
            sum = 0;
            for (k = 0; k < 3; k++)
            {
                sum += a1[k] * a2[i * 3 + k];
            }
            a3[i * 3 + j] = sum;
        }
    }
}
