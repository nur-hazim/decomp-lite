struct pair sub_1119(size_t *a0, size_t a1)
{
    size_t i;
    size_t max_i = 0;
    size_t max_v = 0;
    size_t min_i = 0;
    size_t min_v = 0;
    size_t v;
    struct pair result;

    for (i = 0; i < a1; i++) {
        v = a0[i];
        if (v % 2 == 0) {
            if (v > max_v) {
                max_v = v;
                max_i = i;
            }
            if (v < min_v || min_v == 0) {
                min_v = v;
                min_i = i;
            }
        }
    }
    result.x = min_i;
    result.y = max_i;
    return result;
}
