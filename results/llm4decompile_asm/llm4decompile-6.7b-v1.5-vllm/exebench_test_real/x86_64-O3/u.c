void
_nc_range_int(double start, double end, double step, int *n, int *i)
{
    double ix;

    if (start < end) {
 for (ix = 0.0; ix <= start; ix += step)
     (*n)++;
 for (ix += step; ix < end; ix += step)
     (*n)++;
    } else if (start > end) {
 for (ix = 0.0; ix >= start; ix -= step)
     (*n)++;
 for (ix -= step; ix > end; ix -= step)
     (*n)++;
    }
}
