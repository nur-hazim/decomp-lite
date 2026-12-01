void sub_10f9(float *matrix, int n)
{
    int i, j, k;

    for (i = 0; i < n; i++)
        for (j = 0; j < n; j++)
            for (k = 0; k < n; k++)
                matrix[i * n + j] += matrix[i * n + k] - matrix[k * n + j];
}
