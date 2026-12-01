Range FUN_001010f9(const int64_t *values, size_t length)
{
    Range r;
    r.min = r.max = r.cnt = r.sum = r.sum_pow2 = 0;
    r.avg = r.std_dev = 0.0;

    if (length < 2)
        return r;

    int64_t min = 0, max = 0;
    bool has_min = false;
    bool has_max = false;

    for (size_t i = 0; i < length; i++) {
        int64_t v = values[i];

        if (!has_min) {
            min = v;
            has_min = true;
        } else if (v < min) {
            max = min;
            min = v;
            has_max = true;
        } else if (has_max && v > max && v < min) {
            max = v;
        }
    }

    r.min = min;
    r.max = has_max ? max : 0;
    r.cnt = has_max ? 2 : 0;

    return r;
}
