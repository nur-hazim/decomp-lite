typedef struct {
    void *ptr;
    long size;
} Result;

Result FUN_00101120(unsigned long min_val, unsigned long max_val) {
    Result res;
    unsigned long actual_min, actual_max;
    long count = 0;
    unsigned long *array = NULL;

    // Determine actual min and max
    if (min_val <= max_val) {
        actual_min = min_val;
        actual_max = max_val;
    } else {
        actual_min = max_val;
        actual_max = min_val;
    }

    // Calculate number of elements based on range thresholds
    if (actual_max >= 1 && actual_min < 1) count++;
    if (actual_max >= 2 && actual_min < 3) count++;
    if (actual_max >= 4 && actual_min < 5) count++;
    if (actual_max >= 6 && actual_min < 7) count++;
    if (actual_max >= 8 && actual_min < 9) count++;

    if (count > 0) {
        array = (unsigned long *)malloc(count * 8);
        if (array != NULL) {
            int index = 0;
            if (actual_max >= 1 && actual_min < 1) {
                array[index++] = 0;
            }
            if (actual_max >= 2 && actual_min < 3) {
                array[index++] = 2;
            }
            if (actual_max >= 4 && actual_min < 5) {
                array[index++] = 4;
            }
            if (actual_max >= 6 && actual_min < 7) {
                array[index++] = 6;
            }
            if (actual_max >= 8 && actual_min < 9) {
                array[index++] = 8;
            }
        } else {
            array = NULL;
            count = 0;
        }
    } else {
        array = NULL;
        count = 0;
    }

    res.ptr = array; //fixed
    res.size = count; //fixed
    return res; //fixed
}
