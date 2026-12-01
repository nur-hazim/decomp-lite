void func0(int *x, int *y, int x1, int y1, int x2, int y2) {
    int dx = abs(x1 - *x), dy = abs(y1 - *y);
    int sx = (*x < x1)? 1 : -1, sy = (*y < y1)? 1 : -1;
    int err = dx - dy, e2;

    while (1) {
        if (x2 <= *x && y2 <= *y)
            return;
        if (2 * err >= -dy) {
            e2 = err;
            err += dy;
            *x += sx;
        } else {
            e2 = 0;
            err += dx;
            *y += sy;
        }
        if (x2 <= *x && y2 <= *y)
            return;
        if (e2) {
            if (x2 <= *x)
                *y += sy;
            else
                *x += sx;
        }
    }
}
