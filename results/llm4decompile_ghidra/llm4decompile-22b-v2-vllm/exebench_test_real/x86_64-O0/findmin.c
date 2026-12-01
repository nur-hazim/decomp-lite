void min_index(int *x, int *ind)
{
    int i, min;

    min = x[0];
    for (i = 1; i < 4; i++)
    {
        if (x[i] < min)
        {
            min = x[i];
            for (i = 0; i < 4; i++)
                ind[i] = 0;
            ind[i] = 1;
        }
        else if (x[i] == min)
            ind[i] = 1;
    }
}
