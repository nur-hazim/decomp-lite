typedef struct {
    void *ptr;
    long size;
} Result;

Result FUN_00101139(long min_val, long max_val)
{
    long values[5] = {0, 2, 4, 6, 8};
    long count = 0;
    long lower = (min_val < max_val) ? min_val : max_val;
    long upper = (min_val > max_val) ? min_val : max_val;
    Result res;

    for (int i = 0; i < 5; i++) {
        if (values[i] <= upper) {
            count = (count + 1) - (values[i] < lower);
        }
    }

    res.ptr = NULL;
    res.size = 0;

    if (count != 0) {
        void *buffer = malloc(count * 8);
        if (buffer != NULL) {
            long index = 0;
            for (int i = 0; i < 5; i++) {
                if (values[i] <= upper && values[i] >= lower) {
                    ((long *)buffer)[index] = values[i];
                    index++;
                }
            }
            res.ptr = buffer;
            res.size = count;
        }
    }

    return res;
} //fixed
