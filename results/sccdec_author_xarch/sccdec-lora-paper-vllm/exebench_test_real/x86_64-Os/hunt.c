 void sub_10f9(float *arr, size_t size, size_t *index, float value) {
    size_t half;
    bool ascending = arr[1] < arr[0];
    if (*index > size - 1) {
        *index = 0;
        return;
    }
    while (ascending == (arr[*index] < value)) {
        if (*index == size - 1) {
            *index = 0;
            return;
        }
        (*index)++;
    }
    if (ascending == (arr[*index] > value)) {
        half = *index;
        *index = 0;
        while (half > size - *index) {
            half -= size - *index;
            *index <<= 1;
        }
        while (half--) {
            (*index)++;
            if (ascending == (arr[*index] > value))
                break;
        }
    } else {
        half = *index;
        *index = size - 1;
        while (half--) {
            (*index)--;
            if (ascending == (arr[*index] < value))
                break;
        }
    }
}
