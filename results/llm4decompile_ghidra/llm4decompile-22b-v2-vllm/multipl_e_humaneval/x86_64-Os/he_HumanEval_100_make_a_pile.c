void* FUN_00101119(size_t size)
{
    size_t i;
    void** ptr = malloc(size * sizeof(void*));
    if (!ptr)
        return NULL;
    for (i = 0; i != size; i++)
        ptr[i] = (void*)(size + i * 2);
    return ptr;
}
