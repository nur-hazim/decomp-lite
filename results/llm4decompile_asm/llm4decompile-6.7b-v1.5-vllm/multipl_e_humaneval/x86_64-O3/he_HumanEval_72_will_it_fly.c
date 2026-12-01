bool
is_sum_of_two_equal_to_target(const uint32 *array, size_t size, uint32 target)
{
    size_t i;
    uint32 sum;

    for (i = 0; i < size / 2; i++) {
        if (array[i] != array[size - i - 1]) {
            return false;
        }
    }

    sum = 0;
    for (i = 0; i < size / 2; i++) {
        sum += array[i];
    }

    if (sum == target) {
        return true;
    }

    for (i = size / 2; i < size; i++) {
        sum += array[i];
        if (sum == target) {
            return true;
        }
    }

    return false;
}
