static void *func0(size_t size, size_t count)
{
    void *p;
    size_t i, j, k;

    if(count == 0)
        return NULL;

    p = alloc.alloc(count * size);
    if(!p)
        return NULL;

    alloc.init(p, size, count);

    for(i = 0; i < count; i++) {
        for(j = i + 1; j < count; j++) {
            if(alloc.compare(alloc.data + j * size, alloc.data + i * size) < 0) {
                k = alloc.data[i];
                alloc.data[i] = alloc.data[j];
                alloc.data[j] = k;
            }
        }
    }

    for(i = 0; i < count; i++) {
        if(i % 2 == 0)
            alloc.data[i] = *(int *)alloc.data + i;
        else
            alloc.data[i] = *(int *)alloc.data + count - i - 1;
    }

    return p;
}
