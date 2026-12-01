struct int_array sub_1120(struct int_array a) {
    size_t i;
    size_t count = 0;
    for (i = 0; i < a.size; i++) {
        if (a.data[i] > 0) {
            count++;
        }
    }
    struct int_array result = {0};
    if (count > 0) {
        result.data = malloc(count * sizeof(int));
        if (result.data == NULL) {
            return result;
        }
        result.size = count;
        count = 0;
        for (i = 0; i < a.size; i++) {
            if (a.data[i] > 0) {
                result.data[count] = a.data[i];
                count++;
            }
        }
    }
    return result;
}
