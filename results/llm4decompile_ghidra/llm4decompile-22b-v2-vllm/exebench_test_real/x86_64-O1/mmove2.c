void
FUN_001010f9(int32_t * x, int32_t * y, int32_t x1, int32_t y1, int32_t x2, int32_t y2)
{
    int32_t dx, dy, sx, sy, d, xinc, yinc, p, q, r, s;

    dx = x1 - *x;
    dy = y1 - *y;
    sx = (dx > 0) ? 1 : -1;
    sy = (dy > 0) ? 1 : -1;
    if (dx < 0)
        dx = -dx;
    if (dy < 0)
        dy = -dy;
    xinc = (x2 > x1) ? 1 : -1;
    ldiv_t d1 = ldiv(dx, dy);
    if (dx >= dy) {
        d = d1.quot;
        p = d1.rem;
        q = dy;
        r = (q - 1) / 2;
        s = r * d * 2 + p;
        s = (s + r) / q;
        if (xinc > 0)
            *x = x1 + s * sx;
        else
            *x = x1 - s * sx;
        if (y2 >= y1) {
            d = dy;
            p = dx;
            q = (p - 1) / 2;
            r = q * d * 2 + dy;
            s = (r + q) / p;
            if (xinc > 0)
                *y = y1 + s * sy;
            else
                *y = y1 - s * sy;
        } else {
            d = dy;
            p = dx;
            q = (p - 1) / 2;
            r = q * d * 2 + dy;
            s = (r + q) / p;
            if (xinc > 0)
                *y = y1 - s * sy;
            else
                *y = y1 + s * sy;
        }
    } else {
        d = d1.quot;
        p = dy;
        q = dx;
        r = (q - 1) / 2;
        s = r * d * 2 + p;
        s = (s + r) / q;
        if (y2 >= y1)
            *y = y1 + s * sy;
        else
            *y = y1 - s * sy;
        if (xinc > 0) {
            d = dx;
            p = dy;
            q = (p - 1) / 2;
            r = q * d * 2 + dx;
            s = (r + q) / p;
            if (y2 >= y1)
                *x = x1 + s * sx;
            else
                *x = x1 - s * sx;
        } else {
            d = dx;
            p = dy;
            q = (p - 1) / 2;
            r = q * d * 2 + dx;
            s = (r + q) / p;
            if (y2 >= y1)
                *x = x1 - s * sx;
            else
                *x = x1 + s * sx;
        }
    }
}
