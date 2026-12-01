struct Range {
    long start;
    long length;
};

struct Range* create_range(long base, long offset, long limit)
{
    long actual_offset;
    struct Range *range;

    if (limit <= offset) {
        actual_offset = limit;
    } else {
        actual_offset = offset;
    }

    range = malloc(sizeof(struct Range));
    if (range != NULL) {
        range->start = actual_offset + base; //fixed
        range->length = limit - actual_offset; //fixed
    }
    return range; //fixed
}
