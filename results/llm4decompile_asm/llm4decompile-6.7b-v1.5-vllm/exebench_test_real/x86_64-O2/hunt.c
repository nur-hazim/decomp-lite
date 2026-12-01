void
find_index(float *array, size_t n, float value, size_t *index)
{
    size_t left = 0;
    size_t right = *index;
    size_t mid;
    bool left_is_bigger;

    if (array[0] < array[1])
        left_is_bigger = true;
    else
        left_is_bigger = false;

    while (right > left) {
        mid = (right + left) / 2;
        if (left_is_bigger == (array[mid] < value))
            left = mid;
        else
            right = mid;
        if (right - left == 1)
            break;
    }

    if (right == n)
        right--;

    if (left_is_bigger == (array[right] < value))
        *index = right;
    else
        *index = left;
}
