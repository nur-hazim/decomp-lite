void sub_10f9(float *arr, size_t arr_size, size_t *index, float value)
{
    size_t low = 0;
    size_t high = arr_size;
    size_t mid;
    bool is_less = arr[0] < arr[1];

    if (arr[*index] < value) {
        *index = 0;
        return;
    }

    while (low < high - 1) {
        mid = (low + high) / 2;
        if (is_less ^ (arr[mid] < value)) {
            low = mid;
        } else {
            high = mid;
        }
    }

    *index = low;
}
