int * sub_1140(int * ptr, size_t size) {
    int * result = NULL;
    if (size > 0) {
        result = malloc(size * sizeof(int));
        if (result != NULL) {
            result = __memcpy_chk(result, ptr, size * sizeof(int), size * sizeof(int));
            int i = 0;
            int j = 0;
            int tmp = 0;
            int is_odd = (ptr[size - 1] + ptr[0]) % 2;
            for (i = 1; i < size; i++) {
                tmp = result[i];
                j = i;
                while (j > 0 && (is_odd ? (result[j - 1] > tmp) : (result[j - 1] < tmp))) {
                    result[j] = result[j - 1];
                    j--;
                }
                result[j] = tmp;
            }
        }
    }
    return result;
}
