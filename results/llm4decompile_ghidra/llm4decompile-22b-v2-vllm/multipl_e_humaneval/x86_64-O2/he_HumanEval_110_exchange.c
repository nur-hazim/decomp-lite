char *
cmp_sets(set *a, size_t alen, set *b, size_t blen)
{
    size_t acnt = 0;
    size_t bcnt = 0;
    size_t i;

    for (i = 0; i < alen; i++)
        if (a[i] % 2)
            acnt++;
    for (i = 0; i < blen; i++)
        if (b[i] % 2)
            bcnt++;
    return acnt > bcnt ? ">" : "<";
}
