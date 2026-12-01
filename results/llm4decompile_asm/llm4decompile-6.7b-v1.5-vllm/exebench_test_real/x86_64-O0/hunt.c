void sub_10f9(float *arr, size_t arr_size, float val, size_t *pos)
{
    size_t i, j, k;
    int cmp;

    cmp = arr[arr_size] > arr[1];
    if (*pos == 0 || *pos > arr_size) {
        *pos = 0;
        i = arr_size + 1;
    } else {
        j = 1;
        while (cmp == (arr[*pos] <= val)) {
            if (*pos != arr_size) {
                i = *pos + 1;
            } else {
                *pos = i;
                j <<= 1;
                i = *pos + j;
                if (i > arr_size)
                    i = arr_size + 1;
            }
        }
        while (cmp == (arr[i] <= val)) {
            if (*pos == 1) {
                *pos = 0;
                return;
            }
            i = (*pos)--;
            j <<= 1;
            if (j >= i) {
                *pos = 0;
                return;
            }
            *pos = i - j;
        }
        while (1) {
            k = ((i + *pos) >> 1);
            if (cmp == (arr[k] <= val)) {
                *pos = k;
                break;
            }
            i = k;
            if (i - *pos == 1)
                return;
        }
    }
}
