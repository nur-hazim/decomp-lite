 int
find_in_sorted_array(float *array, size_t size, float value, size_t *index)
{
    size_t left = 0;
    size_t right = size - 1;
    size_t middle;
    int ascending = array[1] > array[0];
    int found = 0;

    while (left <= right) {
        middle = (left + right) / 2;
        if (ascending == (array[middle] < value)) {
            left = middle + 1;
        } else {
            right = middle - 1;
        }
        if (right - left == 1) {
            if (ascending == (array[left] < value)) {
                *index = left;
            } else {
                *index = right;
            }
            found = 1;
            break;
        }
    }
    if (!found) {
        if (left == size) {
            *index = size;
        } else if (ascending == (array[left] < value)) {
            *index = left;
        } else {
            *index = left - 1;
        }
    }
    return found;
}
