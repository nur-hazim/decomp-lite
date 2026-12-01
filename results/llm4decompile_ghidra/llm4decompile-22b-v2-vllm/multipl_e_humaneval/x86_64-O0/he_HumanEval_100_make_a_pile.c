Array FUN_00101119(size_t size)
{
    Array array;
    array.size = size;
    array.data = malloc(size * sizeof(double));
    if (array.data == NULL) {
        array.size = 0;
        return array;
    }
    for (size_t i = 0; i < size; i++) {
        array.data[i] = (i * 2) + size;
    }
    return array;
}
