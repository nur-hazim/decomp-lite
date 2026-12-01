void
__attribute__((no))
check_bounds(struct bounds *b, struct bounds *r)
{
    if (b->min < b->max) {
        r->min = 0;
        r->max = 1;
    } else {
        r->min = 1;
        r->max = 0;
    }

    if (b->min2 < b->max2) {
        r->min2 = 0;
        r->max2 = 1;
    } else {
        r->min2 = 1;
        r->max2 = 0;
    }

    if (b->min3 < b->max3) {
        r->min3 = 0;
        r->max3 = 1;
    } else {
        r->min3 = 1;
        r->max3 = 0;
    }
}
