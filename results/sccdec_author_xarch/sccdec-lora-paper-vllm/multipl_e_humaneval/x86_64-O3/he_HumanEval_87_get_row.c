
struct Assistant sub_1120(struct Assistant *array, size_t length, size_t key) {
    size_t i, j;
    size_t count = 0;
    for (i = 0; i < length; i++) {
        for (j = 0; j < array[i].length; j++) {
            if (array[i].data[j] == key) {
                count++;
            }
        }
    }
    struct Assistant result;
    result.length = count;
    result.data = (size_t *)malloc(count * sizeof(size_t));
    count = 0;
    for (i = 0; i < length; i++) {
        for (j = array[i].length - 1; j >= 0; j--) {
            if (array[i].data[j] == key) {
                result.data[count].index = i;
                result.data[count].value = j;
                count++;
            }
        }
    }
    return result;
}
