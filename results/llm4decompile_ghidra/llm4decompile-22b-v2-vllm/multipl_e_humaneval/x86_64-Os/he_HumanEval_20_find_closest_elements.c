float FUN_001010f9(float *array, size_t length)
{
    float min = 0;
    float diff = 0;
    float min_diff = -1;
    size_t i = 0;
    size_t j = 0;

    for (i = 0; i != length; ++i) {
        for (j = i + 1; j != length; ++j) {
            diff = fabsf(array[i] - array[j]);
            if (min_diff < 0 || diff < min_diff) {
                min_diff = diff;
                min = array[i] < array[j] ? array[i] : array[j];
            }
        }
    }

    return min;
}
