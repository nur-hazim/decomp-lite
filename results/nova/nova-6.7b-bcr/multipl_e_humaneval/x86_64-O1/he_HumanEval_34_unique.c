static void *func0(size_t size, size_t count)
{
    void **array, *mem;
    size_t i, j;

    if(count == 0)
        return NULL;

    mem = alloc(size * count);
    if(!mem)
        return NULL;

    array = alloc(sizeof(void *) * count);
    if(!array)
    {
        free(mem);
        return NULL;
    }

    for(i = 0; i < count; i++)
        array[i] = mem + i * size;

    for(i = 1; i < count; i++)
    {
        void *tmp = array[i];
        for(j = i; j > 0 && array[j - 1] > tmp; j--)
            array[j] = array[j - 1];
        array[j] = tmp;
    }

    for(i = 0, j = 1; i < count - 1; i++)
    {
        if(array[i]!= array[i + 1])
            array[j++] = array[i];
    }

    mem = alloc(sizeof(void *) * (j + 1));
    if(!mem)
    {
        free(array);
        return NULL;
    }

    mem[0] = array[0];
    for(i = 1; i <= j; i++)
        mem[i] = array[i];

    free(array);
    return mem;
}
