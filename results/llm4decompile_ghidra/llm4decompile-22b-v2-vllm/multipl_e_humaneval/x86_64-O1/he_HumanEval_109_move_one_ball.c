char FUN_001010f9(uint8_t *a, size_t size)
{
    int i, j, c = 0;

    for (i = 0; i < size; i++)
        for (j = 0; j < size; j++)
            if (a[i] > a[j])
                c++;

    return c <= 1;
}
