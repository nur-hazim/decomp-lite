Range
FUN_001010f9(int32 *ptr, int32 len)
{
    Range r;
    int32 i;
    int32 min = 0;
    int32 max = 0;
    int32 flagMin = 0;
    int32 flagMax = 0;

    for (i = 0; i < len; i++) {
        if (ptr[i] < 0) {
            if (!flagMin || min < ptr[i])
                min = ptr[i];
            flagMin = 1;
        } else if (ptr[i] > 0) {
            if (!flagMax || max > ptr[i])
                max = ptr[i];
            flagMax = 1;
        }
    }

    if (flagMin) {
        r.min.sign = 2;
        r.min.hi = min;
    } else {
        r.min.sign = 0;
    }

    if (flagMax) {
        r.max.sign = 2;
        r.max.hi = max;
    } else {
        r.max.sign = 0;
    }

    return r;
}
