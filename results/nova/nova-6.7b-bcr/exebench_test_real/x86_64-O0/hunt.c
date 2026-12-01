void func0(float *arr, size_t arr_size, size_t *i, float key) {
    size_t j;
    size_t step;
    int order;

    order = (arr[0] > arr[1]);

    while (1) {
        if (*i >= arr_size || key < arr[*i]) {
            *i = 0;
            j = 1;
            break;
        }
        if (*i == arr_size - 1 || key > arr[*i + 1]) {
            *i = arr_size - 1;
            j = arr_size - 1;
            break;
        }
        *i = *i + (j = 1);
        step = j * 2;
        while (step < arr_size) {
            if (key > arr[*i + step]) {
                *i = *i + step;
                j = step;
                step *= 2;
            } else {
                step /= 2;
            }
        }
    }

    while (j - *i!= 1) {
        j = (*i + j) / 2;
        if (key > arr[j])
            *i = j;
    }
}
