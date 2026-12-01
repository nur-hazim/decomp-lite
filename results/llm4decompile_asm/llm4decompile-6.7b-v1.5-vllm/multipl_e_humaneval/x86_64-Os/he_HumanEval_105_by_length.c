struct_1155 sub_1159(struct_1155 *l)
{
    size_t i, j, k, n;
    struct_1155 r;
    int *a;

    n = 0;
    for (i = 0; i < l->index; i++)
        if (l->data[i] > 0 && l->data[i] < 10)
            n++;

    r.index = n;
    r.data = malloc(n * sizeof(int));

    k = 0;
    for (i = 0; i < l->index; i++)
        if (l->data[i] > 0 && l->data[i] < 10)
            r.data[k++] = l->data[i];

    for (i = 0; i < n; i++)
        for (j = i + 1; j < n; j++)
            if (r.data[i] > r.data[j])
            {
                k = r.data[i];
                r.data[i] = r.data[j];
                r.data[j] = k;
            }

    a = malloc(10 * sizeof(int));
    for (i = 0; i < 10; i++)
        a[i] = i;

    for (i = 0; i < n; i++)
        r.data[i] = a[r.data[i]];

    free(a);
    return r;
}
