size_t
find_in_sorted_array(float *array, size_t n, float value, size_t *index)
{
    size_t i, j, k;
    bool left_of_value;

    left_of_value = (array[0] < array[1]);

    i = 0;
    j = n - 1;
    *index = 0;

    while (j - i > 1) {
        k = (i + j) / 2;
        if (left_of_value == (array[k] < value)) {
            i = k;
        } else {
            j = k;
        }
        *index = k;
    }

    if (left_of_value == (array[i] < value)) {
        *index = i;
        return i + 1;
    } else {
        *index = j;
        return j + 1;
    }
}
