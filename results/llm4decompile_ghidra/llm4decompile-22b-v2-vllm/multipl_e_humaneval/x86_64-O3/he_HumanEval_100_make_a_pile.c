void *FUN_00101120(size_t size)
{
    size_t i;
    void *ptr = malloc(size * sizeof(size_t));
    size_t *ptr2 = ptr;
    if (ptr2 == NULL)
        return NULL;
    for (i = 0; i < size; i += 2) {
        ptr2[i] = size + i;
        ptr2[i + 1] = size + i + 1;
    }
    return ptr;
}
