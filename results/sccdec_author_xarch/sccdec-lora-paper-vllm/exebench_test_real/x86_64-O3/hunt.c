
size_t binarySearch(float *array, size_t size, float value, size_t *index) {
    size_t low = 0;
    size_t high = size - 1;
    size_t mid = 0;
    size_t delta = 1;
    bool found = false;
    bool greater = array[1] < array[0];
    *index = 0;
    while (low <= high) {
        mid = (low + high) / 2;
        if (greater == (array[mid] < value)) {
            *index = mid;
            low = mid + 1;
        } else {
            high = mid - 1;
        }
        if (high - low == 1) {
            if (greater == (array[low] < value)) {
                *index = low;
            } else {
                *index = high;
            }
            found = true;
            break;
        }
    }
    if (!found) {
        while (low < size) {
            if (greater == (array[low] < value)) {
                *index = low;
                break;
            }
            low += delta;
            delta *= 2;
        }
        if (low == size) {
            *index = size;
        }
    }
    return found;
}
