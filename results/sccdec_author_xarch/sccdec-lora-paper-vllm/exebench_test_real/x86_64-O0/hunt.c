 void sub_10f9(float *arr, size_t arr_size, float val, size_t *pos) {
    int ascending = arr[arr_size] > arr[1];
    size_t low, high, mid;
    size_t step;
    if (*pos == 0 || *pos > arr_size) {
        *pos = 0;
        low = arr_size + 1;
    } else {
        step = 1;
        if (ascending ^ (arr[*pos] < val)) {
            if (*pos == arr_size) {
                return;
            }
            low = *pos + 1;
        } else {
            *pos = low = *pos;
            step <<= 1;
            low = *pos + step;
            if (low > arr_size) {
                low = arr_size + 1;
            }
        }
    }
    while (1) {
        if (ascending ^ (arr[low] < val)) {
            if (*pos == 1) {
                *pos = 0;
                return;
            }
            low = *pos--;
        } else {
            low = *pos;
            step <<= 1;
            if (step >= low) {
                *pos = 0;
                return;
            }
            *pos = low - step;
        }
        if (ascending ^ (arr[*pos] < val)) {
            mid = (*pos + low) / 2;
            if (ascending ^ (arr[mid] < val)) {
                *pos = mid;
            } else {
                low = mid;
            }
        }
        if (low - *pos == 1) {
            return;
        }
    }
}
