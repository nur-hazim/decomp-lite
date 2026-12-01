 struct Assistant sub_1139(long a, long b) {
    long min = (((a) < (b)) ? (a) : (b));
    long max = (((a) > (b)) ? (a) : (b));
    long array[5] = {0, 2, 4, 6, 8};
    long count = 0;
    for (int i = 0; i < 5; i++) {
        if (array[i] >= min && array[i] <= max) {
            count++;
        }
    }
    if (count == 0) {
        struct Assistant assistant = {NULL, 0};
        return assistant;
    }
    long *result = (long *)malloc(sizeof(long) * count);
    if (result == NULL) {
        struct Assistant assistant = {NULL, 0};
        return assistant;
    }
    long index = 0;
    for (int i = 0; i < 5; i++) {
        if (array[i] >= min && array[i] <= max) {
            result[index++] = array[i];
        }
    }
    struct Assistant assistant = {result, count};
    return assistant;
}
