
struct sub_115_result sub_115(struct sub_115_args args) {
    struct sub_115_result result;
    result.x = 0;
    result.y = 0;
    if (args.n <= 0) {
        return result;
    }
    long* array = malloc(args.n * sizeof(long));
    if (array == NULL) {
        result.x = 0;
        result.y = 0;
        return result;
    }
    memcpy(array, args.array, args.n * sizeof(long));
    for (long i = 0; i < args.n - 1; i++) {
        long min_index = i;
        for (long j = i + 1; j < args.n; j++) {
            if (array[j] < array[min_index]) {
                min_index = j;
            }
        }
        long tmp = array[min_index];
        array[min_index] = array[i];
        array[i] = tmp;
    }
    long* result_array = malloc(args.k * sizeof(long));
    if (result_array == NULL) {
        free(array);
        result.x = 0;
        result.y = 0;
        return result;
    }
    for (long i = 0; i < args.k; i++) {
        result_array[i] = array[args.n - args.k + i];
    }
    free(array);
    result.x = result_array;
    result.y = args.k;
    return result;
}
