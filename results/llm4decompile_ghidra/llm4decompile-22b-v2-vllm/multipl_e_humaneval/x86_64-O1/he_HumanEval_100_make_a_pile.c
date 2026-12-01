void* FUN_00101119(size_t n)
{
    size_t* arr = malloc(n * sizeof(size_t));
    if (arr == NULL)
        return NULL;

    for (size_t i = 0; i < n; i++)
        arr[i] = n + 2 * i;

    return arr;
}
