void
FUN_001010f9(uint32_t * x, uint32_t * y, uint32_t x1, uint32_t y1, uint32_t x2, uint32_t y2)
{
    int32_t dx, dy, sx, sy, d, xinc, yinc;

    sx = *x;
    sy = *y;

    dx = (sx > x1) ? sx - x1 : x1 - sx;
    dy = (sy > y1) ? sy - y1 : y1 - sy;

    xinc = (x2 > x1) ? x2 - x1 : x1 - x2;
    yinc = (y2 > y1) ? y2 - y1 : y1 - y2;

    if ((xinc == 0) && (yinc == 0))
        return;

    if (dx >= dy) {
        d = (dy + (dy - 1) / 2) * dx / dy;
        d = (x2 >= x1) ? d : -d;
        *x = x1 + d;
        d = (dx + (dx - 1) / 2) * yinc / dy;
        d = (y2 >= y1) ? d : -d;
        *y = y1 + d;
    } else {
        d = (dx + (dx - 1) / 2) * dy / dx;
        d = (y2 >= y1) ? d : -d;
        *y = y1 + d;
        d = (dy + (dy - 1) / 2) * xinc / dx;
        d = (x2 >= x1) ? d : -d;
        *x = x1 + d;
    }
}
