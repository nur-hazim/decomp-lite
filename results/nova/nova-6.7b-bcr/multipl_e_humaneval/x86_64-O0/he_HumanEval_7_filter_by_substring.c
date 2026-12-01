static struct array func0(struct array a, const char *s)
{
    size_t i, n;
    struct array r = { 0 };

    if (!a.ptr ||!s)
        return r;

    r.ptr = malloc(a.size * sizeof(void *));
    if (!r.ptr)
        return r;

    for (i = n = 0; i < a.size; i++)
        if (a.ptr[i] && strcmp(a.ptr[i], s) == 0)
            r.ptr[n++] = a.ptr[i];

    if (!n)
    {
        free(r.ptr);
        r.ptr = NULL;
    }
    else
        r.size = n;

    return r;
}
