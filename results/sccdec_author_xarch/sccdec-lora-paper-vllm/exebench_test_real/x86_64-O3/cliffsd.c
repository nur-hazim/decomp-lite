 void
Human(double *x, int *n, double *f, int *k, double *result)
{
    int i, j, count;
    double sum;
    *result = 0.0;
    for (i = 0; i < *k; i++)
    {
        sum = 0.0;
        count = 0;
        for (j = 0; j < *n; j++)
        {
            if (x[j] < f[i])
                count--;
            else if (x[j] > f[i])
                count++;
        }
        sum += (double)count / (double)(*k);
        *result += sum;
    }
    *result /= (double)(*n);
}
