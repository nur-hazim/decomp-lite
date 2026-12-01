struct array_t sub_1119(struct array_t array_0, size_t size_0)
{
    size_t i_1;
    size_t size_2;
    struct array_t array_3;
    size_t size_4;
    size_t size_5;
    size_t *ptr_6;

    i_1 = 0;
    size_2 = size_0;
    array_3.size = 0;
    size_4 = size_0 - 1;
    size_5 = size_0;
    ptr_6 = (void*)0;
    if (size_0 > 1UL) {
        ptr_6 = (size_t*)memory_alloc(size_5 * sizeof(size_t));
        if (ptr_6 != (void*)0) {
            while (i_1 < size_4) {
                array_3.data[i_1] = array_0.data[i_1 + 1] * (i_1 + 1);
                i_1 = i_1 + 1;
            }
            array_3.size = size_2;
        }
    }
    return array_3;
}
