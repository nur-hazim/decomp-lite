struct sub_1119_t sub_1119(struct sub_1119_t arg1) {
    size_t i, j, k;
    size_t count = 0;
    struct sub_1119_t result;
    result.count = 0;
    for (i = 0; i < arg1.count; i++) {
        for (j = 0; j < arg1.data[i].count; j++) {
            if (arg1.data[i].data[j] == arg1.value) {
                count++;
            }
        }
    }
    result.data = malloc(count * sizeof(struct sub_1119_t));
    result.count = count;
    k = 0;
    for (i = 0; i < arg1.count; i++) {
        for (j = 0; j < arg1.data[i].count; j++) {
            if (arg1.data[i].data[j] == arg1.value) {
                result.data[k].index = i;
                result.data[k].offset = j;
                k++;
            }
        }
    }
    return result;
}
