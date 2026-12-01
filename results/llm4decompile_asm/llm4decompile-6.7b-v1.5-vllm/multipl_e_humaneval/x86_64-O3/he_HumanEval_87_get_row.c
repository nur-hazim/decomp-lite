struct_1110 sub_1120(struct_1110 *array_0, size_t array_0_len, size_t value)
{
    size_t i, j, k;
    size_t count = 0;
    struct_1110 result;

    for (i = 0; i < array_0_len; i++) {
        for (j = 0; j < array_0[i].length; j++) {
            if (array_0[i].elements[j] == value) {
                count++;
            }
        }
    }

    result.length = count;
    result.elements = malloc(count * sizeof(size_t));

    k = 0;
    for (i = 0; i < array_0_len; i++) {
        for (j = array_0[i].length; j-- > 0;) {
            if (array_0[i].elements[j] == value) {
                result.elements[k].length = i;
                result.elements[k].elements = j;
                k++;
            }
        }
    }

    return result;
}
