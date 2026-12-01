struct ret_t
find_min(size_t *arr, size_t size)
{
    struct ret_t ret = {0, 0, 0};
    size_t i;
    size_t min = 0;
    size_t index = 0;
    bool found = false;

    for (i = 0; i < size; i++) {
        if (arr[i] % 2 == 0) {
            if (!found || min > arr[i]) {
                min = arr[i];
                index = i;
                found = true;
            }
        }
    }

    if (found) {
        ret.data = (size_t *)malloc(2 * sizeof(size_t));
        if (ret.data == NULL) {
            return ret;
        }
        ret.data[0] = min;
        ret.data[1] = index;
        ret.size = 2;
    }

    return ret;
}
