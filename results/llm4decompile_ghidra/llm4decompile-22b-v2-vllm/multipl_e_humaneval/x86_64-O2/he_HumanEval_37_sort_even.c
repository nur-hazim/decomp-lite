SortBench_BenchmarkResult
FUN_00101140(
    const uint64_t* input,
    const size_t size)
{
    SortBench_BenchmarkResult result = {.data = NULL, .size = size};
    if (size == 0) {
        return result;
    }

    result.data = malloc(size * sizeof(uint64_t));
    uint64_t* tmp = malloc(((size + 1) / 2) * sizeof(uint64_t));
    if (result.data == NULL || tmp == NULL) {
        if (result.data != NULL) {
            free(result.data);
        }
        if (tmp != NULL) {
            free(tmp);
        }
        result.data = NULL;
        result.size = 0;
        return result;
    }

    size_t tmp_size = 0;
    for (size_t i = 0; i < size; i++) {
        if (i % 2 == 0) {
            tmp[tmp_size++] = input[i];
        }
    }

    for (size_t i = 1; i < ((size + 1) / 2); i++) {
        uint64_t j = i;
        uint64_t v = tmp[i];
        while (j > 0 && tmp[j - 1] > v) {
            tmp[j] = tmp[j - 1];
            j--;
        }
        tmp[j] = v;
    }

    size_t data_idx = 0;
    for (size_t i = 0; i < size; i++) {
        if (i % 2 == 0) {
            result.data[i] = tmp[data_idx++];
        } else {
            result.data[i] = input[i];
        }
    }

    free(tmp);
    return result;
}
