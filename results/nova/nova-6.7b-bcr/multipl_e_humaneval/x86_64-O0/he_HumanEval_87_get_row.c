static struct RangeList func0(const struct RangeList *list, size_t size)
{
    size_t i, j, k, count = 0;
    struct RangeList rl;

    for (i = 0; i < size; i++) {
        for (j = 0; j < list->length; j++) {
            if (list->ranges[j].start == i)
                count++;
        }
    }

    rl.length = 0;
    for (i = 0; i < size; i++) {
        for (j = list->length - 1; j >= 0; j--) {
            if (list->ranges[j].start == i) {
                rl.ranges[rl.length].start = count;
                rl.ranges[rl.length].end = count;
                rl.length++;
            }
        }
    }

    rl.ranges = realloc(rl.ranges, rl.length * sizeof(struct Range));
    return rl;
}
