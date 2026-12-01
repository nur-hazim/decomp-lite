struct range_t range_min(struct range_t *ranges, size_t n)
{
    struct range_t min;
    size_t i;
    bool valid = false;

    if (n < 2) {
        min.start = 0;
        min.end = 0;
        min.valid = false;
        return min;
    }

    min.start = ranges[0].start;
    min.end = 0;
    min.valid = true;

    for (i = 1; i < n; i++) {
        if (ranges[i].start < min.start) {
            min.start = ranges[i].start;
            min.end = 0;
            min.valid = true;
        } else if (ranges[i].start > min.start) {
            min.valid = false;
        } else if (ranges[i].end > min.end) {
            min.end = ranges[i].end;
        }
    }

    if (!min.valid) {
        min.start = 0;
        min.end = 0;
    }

    return min;
}
