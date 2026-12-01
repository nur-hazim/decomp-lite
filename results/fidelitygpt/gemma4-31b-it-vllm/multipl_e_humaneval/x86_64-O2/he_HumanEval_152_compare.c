typedef struct {
    void *data;
    long size;
} Result;

Result FUN_00101120(long *array1, long size, long *array2)
{
    void *diff_array;
    long i;
    long diff;
    Result res;

    diff_array = malloc(size * sizeof(long));
    if (size != 0 && diff_array != NULL) {
        for (i = 0; i < size; i++) {
            diff = array1[i] - array2[i];
            if (diff < 0) {
                diff = -diff;
            }
            ((long *)diff_array)[i] = diff;
        }
    }

    res.data = diff_array;
    res.size = size;
    return res;
} //fixed
