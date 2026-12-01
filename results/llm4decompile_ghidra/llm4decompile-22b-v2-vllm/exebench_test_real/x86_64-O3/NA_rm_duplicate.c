size_t remove_duplicates(uint32_t* array, size_t size)
{
    size_t i, j, k;

    for (i = 1; i < size; ++i) {
        for (j = 0; j < i; ++j) {
            if (array[i] == array[j]) {
                break;
            }
        }

        if (j == i) {
            continue;
        }

        for (k = i; k < size - 1; ++k) {
            array[k] = array[k + 1];
        }

        --size;
        --i;
    }

    return size;
}
