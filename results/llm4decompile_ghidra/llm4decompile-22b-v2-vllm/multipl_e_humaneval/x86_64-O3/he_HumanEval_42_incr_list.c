struct Array
create_array(size_t size)
{
    struct Array array;
    array.size = size;
    array.data = malloc(size * sizeof(size_t));
    if (!array.data && size) {
        array.size = 0;
    }
    return array;
}
