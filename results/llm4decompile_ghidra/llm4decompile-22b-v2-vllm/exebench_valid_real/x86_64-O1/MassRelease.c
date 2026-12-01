void
FUN_001010f9(double *f, double *e, double *c, double *d)
{
    double r;
    if(*f > 1000000000000000.0) {
        r = *f * 0.5;
        if(*e >= r) {
            *d += r;
            *f -= r;
            *e -= r;
            r = *f;
            if(r < 1000000000000000.0) {
                r = 0.0;
            } else {
                r -= 1000000000000000.0;
                if(r >= *f * 0.25) {
                    r = *f * 0.25;
                }
            }
            *c += r;
            *f -= r;
            FUN_001010f9(f, e, c, d);
        } else {
            r = *e;
            if(r >= *f) {
                r = *f;
            }
            *d += r;
            *f -= r;
        }
    } else {
        r = *e;
        if(r >= *f) {
            r = *f;
        }
        *d += r;
        *f -= r;
        *e = 0.0;
    }
}
