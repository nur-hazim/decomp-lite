void func0(int *x, int *y, int x1, int y1, int x2, int y2) {
    int x3, y3;
    int dx, dy;

    dx = x1 - *x;
    dy = y1 - *y;

    if (x1 < *x)
        dx = -dx;
    if (y1 < *y)
        dy = -dy;

    if (x2 < x1)
        x3 = x2 - x1;
    else
        x3 = x2 - x1 - 1;
    if (y2 < y1)
        y3 = y2 - y1;
    else
        y3 = y2 - y1 - 1;

    if (x2 < x1 || y2 < y1) {
        *x = *x + (x3 + 1) * dx / 2;
        *y = *y + (y3 + 1) * dy / 2;
    } else {
        *x = *x + x3 * dx / 2;
        *y = *y + y3 * dy / 2;
    }
}
