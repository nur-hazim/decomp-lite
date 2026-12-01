struct_1155 sub_1160(struct_1155 * a0, size_t a1)
{
    struct_1155 result;

    result.data = NULL;
    result.length = 0;
    if (a1 == 0)
        return result;
    result.data = malloc(a1 * sizeof(int64_t));
    if (result.data == NULL)
        return result;
    __memcpy_chk(result.data, a0->data, a1 * sizeof(int64_t), a1 * sizeof(int64_t));
    size_t i, j;
    for (i = 1; i < a1; i++)
    {
        int64_t tmp = result.data[i];
        j = i - 1;
        while (j >= 0 && result.data[j] > tmp)
        {
            result.data[j + 1] = result.data[j];
            j--;
        }
        result.data[j + 1] = tmp;
    }
    result.length = a1;
    return result;
}
