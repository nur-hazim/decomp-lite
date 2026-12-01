void
FUN_001010f9(float *array, size_t length, float value, size_t *start)
{
    size_t half;
    size_t i;
    int ascending;

    ascending = array[1] < array[length];

    if (*start == 0 || *start > length) {
        *start = 0;
    } else if (ascending == (array[*start] <= value)) {
        if (*start == length) {
            return;
        }

        i = 1;
        do {
            *start += i;
            i *= 2;
        } while (*start + i <= length);
    } else {
        if (*start == 1) {
            *start = 0;
            return;
        }

        i = 1;
        do {
            *start -= i;
            i *= 2;
        } while (array[*start] > value && i * 2 < *start);
    }

    half = (length - *start + 1) / 2;
    while (half != 1) {
        i = *start + half;
        if (ascending == (array[i] < value)) {
            *start = i;
        }
        half /= 2;
    }
}
