struct Array insertion_sort(struct Array array) {
    struct Array result = { .data = NULL, .size = 0 };
    if (array.size == 0) {
        return result;
    }

    result.data = malloc(array.size * sizeof(long));
    if (result.data == NULL) {
        return result;
    }

    result = __memcpy_chk(result.data, array.data, array.size * sizeof(long), array.size * sizeof(long));
    result.size = array.size;

    int is_desc = (array.data[0] + array.data[array.size - 1]) % 2;
    for (int i = 1; i < array.size; i++) {
        long key = result.data[i];
        int j = i - 1;
        if (is_desc) {
            while (j >= 0 && result.data[j] < key) {
                result.data[j + 1] = result.data[j];
                j--;
            }
        } else {
            while (j >= 0 && result.data[j] > key) {
                result.data[j + 1] = result.data[j];
                j--;
            }
        }
        result.data[j + 1] = key;
    }

    return result;
}
