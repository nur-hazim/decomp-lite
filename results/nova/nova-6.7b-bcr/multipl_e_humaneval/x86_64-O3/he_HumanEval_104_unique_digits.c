static void *func0(size_t size, size_t count)
{
    void *ptr = NULL;
    size_t i, j;

    if (count == 0)
        return NULL;

    ptr = alloc.malloc(size * count);
    if (ptr == NULL)
        return NULL;

    for (i = 0; i < count; i++) {
        if (((uint8_t *)ptr)[i] == 0)
            continue;
        for (j = i; j > 0 && ((uint8_t *)ptr)[j - 1] > ((uint8_t *)ptr)[j]; j--) {
            uint8_t tmp = ((uint8_t *)ptr)[j - 1];
            ((uint8_t *)ptr)[j - 1] = ((uint8_t *)ptr)[j];
            ((uint8_t *)ptr)[j] = tmp;
        }
    }

    if (count > 1) {
        for (i = 1; i < count; i++) {
            for (j = i; j > 0 && ((uint8_t *)ptr)[j - 1] > ((uint8_t *)ptr)[j]; j--) {
                uint8_t tmp = ((uint8_t *)ptr)[j - 1];
                ((uint8_t *)ptr)[j - 1] = ((uint8_t *)ptr)[j];
                ((uint8_t *)ptr)[j] = tmp;
            }
        }
    }

    return ptr;
}
