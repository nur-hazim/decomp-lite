Range
FUN_001010f9(int16 *arr, size_t size)
{
    Range r = {0, 0, 0, 0};
    for (size_t i = 0; i < size; i++) {
        if (arr[i] < 0) {
            if (r.min == 0 || r.min > arr[i]) {
                r.min = arr[i];
            }
            r.negative = 1;
        } else if (arr[i] > 0) {
            if (r.max == 0 || r.max < arr[i]) {
                r.max = arr[i];
            }
            r.positive = 1;
        }
    }
    return r;
}
