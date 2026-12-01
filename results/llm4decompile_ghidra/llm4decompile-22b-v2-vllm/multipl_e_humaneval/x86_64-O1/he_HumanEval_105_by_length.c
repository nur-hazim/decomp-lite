struct Ranking getRanking(struct Card *c, size_t size)
{
    struct Ranking r;
    r.size = 0;
    r.rank = NULL;

    size_t count = 0;
    for (size_t i = 0; i < size; i++)
        if (c[i].value >= 1 && c[i].value <= 9)
            count++;

    if (count == 0)
        return r;

    size_t *tmp = malloc(sizeof(size_t) * count);
    size_t j = 0;
    for (size_t i = 0; i < size; i++)
        if (c[i].value >= 1 && c[i].value <= 9)
            tmp[j++] = c[i].value;

    for (size_t i = 0; i < count - 1; i++)
    {
        size_t min = i;
        for (size_t j = i + 1; j < count; j++)
            if (tmp[j] < tmp[min])
                min = j;

        size_t t = tmp[min];
        tmp[min] = tmp[i];
        tmp[i] = t;
    }

    for (size_t i = 0; i < count / 2; i++)
    {
        size_t t = tmp[i];
        tmp[i] = tmp[count - 1 - i];
        tmp[count - 1 - i] = t;
    }

    char *rank[] = {
        "",
        "One",
        "Two",
        "Three",
        "Four",
        "Five",
        "Six",
        "Seven",
        "Eight",
        "Nine"
    };

    r.size = count;
    r.rank = malloc(sizeof(char *) * count);
    for (size_t i = 0; i < count; i++)
        r.rank[i] = rank[tmp[i]];

    free(tmp);

    return r;
}
