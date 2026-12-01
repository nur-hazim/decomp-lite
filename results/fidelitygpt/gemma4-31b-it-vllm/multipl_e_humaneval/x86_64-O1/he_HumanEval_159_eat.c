struct Range {
    long start;
    long length;
};

struct Range* create_range(long base, long start_offset, long end_offset)
{
    struct Range *range;
    
    if (end_offset <= start_offset) {
        start_offset = end_offset;
    }
    
    range = malloc(sizeof(struct Range));
    if (range != NULL) {
        range->start = base + start_offset; //fixed
        range->length = end_offset - start_offset; //fixed
    }
    return range; //fixed
}
