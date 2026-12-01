char is_triplet(long *numbers, size_t size) {
    if (size < 3) return 0;

    long *copy = malloc(size * sizeof(long));
    if (copy == NULL) return 0;
    memcpy(copy, numbers, size * sizeof(long));


    for (size_t i = 0; i < size - 1; i++) {
        size_t min = i;
        for (size_t j = i + 1; j < size; j++) {
            if (copy[j] < copy[min]) min = j;
        }
        long tmp = copy[min];
        copy[min] = copy[i];
        copy[i] = tmp;
    }

    char result = 0;
    for (size_t i = 0; i < size - 2; i++) {
        size_t j = i + 1;
        size_t k = size - 1;
        while (j < k) {
            long sum = copy[i] + copy[j] + copy[k];
            if (sum == 0) {
                result = 1;
                break;
            }
            if (sum < 0) j++;
            else k--;
        }
        if (result) break;
    }

    free(copy);
    return result;
}
