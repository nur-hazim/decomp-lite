static struct array array_copy(const struct array *a)
{
    size_t i, num_elems = 0;
    for (i = 0; i < a->num; i++)
        if (a->data[i].type > 0)
            num_elems++;

    struct array n = {0};
    if (num_elems)
    {
        n.data = heap_alloc(num_elems * sizeof(*n.data));
        if (!n.data)
            return n;
    }

    for (i = 0, n.num = 0; i < a->num; i++)
        if (a->data[i].type > 0)
            n.data[n.num++] = a->data[i];

    return n;
}
