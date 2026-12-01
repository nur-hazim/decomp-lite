static struct symt** func0(struct module* module, size_t n)
{
    size_t i, j;
    struct symt**       syms;
    struct symt**       result;

    if (!n ||!module)
    {
        result = NULL;
        goto done;
    }
    if (!(syms = vector_alloc(n * sizeof(*syms))))
    {
        result = NULL;
        goto done;
    }
    for (i = j = 0; i < n; i++)
    {
        if (module->symt[i] &&!module->symt[i]->is_thunk)
            syms[j++] = module->symt[i];
    }
    if (j)
        qsort(syms, j, sizeof(*syms), cmp_symt);
    else
        vector_free(syms);
    result = syms;
done:
    return result;
}
