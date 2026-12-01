void func0(float x, float y, float x1, float y1, float *x2, float *y2) {
    float dx, dy, d, a, b, c, x3, y3;
    dx = x1 - x;
    dy = y1 - y;
    if (dy < 0) {
        d = -dy;
        a = x1;
        b = y1;
    } else {
        d = dy;
        a = x;
        b = y;
    }
    if (dx < 0) {
        if (dy < 0) {
            x3 = a - d;
            y3 = b - d;
        } else {
            x3 = a - d;
            y3 = b + d;
        }
    } else {
        if (dy < 0) {
            x3 = a + d;
            y3 = b - d;
        } else {
            x3 = a + d;
            y3 = b + d;
        }
    }
    if (dy == 0) {
        x3 = x1;
        y3 = y1;
    }
    if (dx == 0) {
        x3 = x1;
        y3 = y1;
    }
    *x2 = x3;
    *y2 = y3;
}
