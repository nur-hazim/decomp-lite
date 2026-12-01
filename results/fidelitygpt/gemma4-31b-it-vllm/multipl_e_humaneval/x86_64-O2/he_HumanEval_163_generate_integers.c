typedef struct {
    void *ptr;
    long size;
} Result;

Result FUN_00101140(long min_val, long max_val)
{
    long range_start;
    long range_end;
    long count;
    long *data_pool;
    void *filtered_list;
    long i;
    long current_val;
    long pool[5] = {
        _DAT_00102000,
        _UNK_00102008,
        _DAT_00102010,
        _UNK_00102018,
        8
    };

    range_start = min_val;
    range_end = max_val;

    if (max_val <= min_val) {
        range_start = max_val;
    }
    if (min_val <= max_val) {
        range_end = max_val;
    }

    count = 0;
    for (i = 0; i < 5; i++) {
        if (pool[i] <= range_end) {
            count = (count + 1) - (unsigned long)(pool[i] < range_start);
        }
    }

    if (count == 0) {
        filtered_list = NULL;
    } else {
        filtered_list = malloc(count * 8);
        if (filtered_list == NULL) {
            count = 0;
        } else {
            i = 0;
            for (int j = 0; j < 5; j++) {
                current_val = pool[j];
                if ((current_val <= range_end) && (range_start <= current_val)) {
                    ((long *)filtered_list)[i] = current_val;
                    i = i + 1;
                }
            }
        }
    }

    Result res;
    res.ptr = filtered_list;
    res.size = count;
    return res;
} //fixed
