float
BilinearInterpolate(float x, float y, float const values[2][2], int const order)
{
    float const *p = &values[0][0];
    float const *q = &values[0][1];
    float const *r = &values[1][0];
    float const *s = &values[1][1];
    if (x < 0.5) {
        if (y < 0.5) {
            return *p;
        } else if (y > 0.5) {
            return *q;
        } else {
            if (order > 0) {
                return *p + (*q - *p) * y;
            } else {
                return *p + (*r - *p) * x;
            }
        }
    } else if (x > 0.5) {
        if (y < 0.5) {
            return *r;
        } else if (y > 0.5) {
            return *s;
        } else {
            if (order > 0) {
                return *r + (*s - *r) * y;
            } else {
                return *q + (*s - *q) * x;
            }
        }
    } else {
        if (y < 0.5) {
            return *p + (*r - *p) * x;
        } else if (y > 0.5) {
            return *q + (*s - *q) * x;
        } else {
            return *p + (*s - *p) * (x + y);
        }
    }
}
