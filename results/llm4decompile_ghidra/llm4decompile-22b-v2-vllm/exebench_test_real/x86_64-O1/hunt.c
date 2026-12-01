void
FUN_001010f9(float *array, size_t length, float value, size_t *index)
{
    size_t step;
    int up;


    up = array[length] > array[1];


    if (*index > length - 1) {
        *index = length;
    }


    if (*index < length) {
        if (up == (value >= array[*index])) {
            step = 1;
            while (*index + step <= length) {
                *index += step;
                if (up != (value >= array[*index])) {
                    break;
                }
                step <<= 1;
            }
        } else {
            step = 1;
            while (*index >= step) {
                *index -= step;
                if (up == (value >= array[*index])) {
                    break;
                }
                step <<= 1;
            }
        }
    } else {
        *index = 0;
    }


    while (*index - *index != 1) {
        size_t mid = (*index + length) >> 1;
        if (up == (value >= array[mid])) {
            *index = mid;
        } else {
            length = mid;
        }
    }
}
