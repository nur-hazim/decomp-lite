float
iir_filter_apply(iir_filter_t *filter, float input)
{
    filter->y = filter->b0 * input + filter->b1 * filter->x1 - filter->a1 * filter->y1;
    filter->x1 = input;
    filter->y1 = filter->y;
    return filter->y;
}
