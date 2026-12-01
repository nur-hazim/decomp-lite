void
__attribute__((no))
check_bounds(struct bounds *b, struct bounds *r)
{
    if (b->min > b->max) {
        r->min = 1;
        r->max = 1;
    }
    if (b->min == b->max) {
        r->min = 1;
        r->max = 1;
    }
    if (b->max > b->max2) {
        r->min = 0;
        r->max = 0;
        r->max2 = 1;
    }
    if (b->max == b->max2) {
        r->max2 = 1;
    }
    if (b->max2 < b->min2) {
        r->min = 0;
        r->max = 0;
        r->min2 = 1;
    }
    if (b->max2 == b->min2) {
        r->min2 = 1;
    }
}
