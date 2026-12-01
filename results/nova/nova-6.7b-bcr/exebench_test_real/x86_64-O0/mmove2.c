void func0(int *x, int *y, int x1, int y1, int x2, int y2) {
    int x3, y3, x4, y4;
    while (1) {
        x3 = *x > x1? *x - x1 : x1 - *x;
        y3 = *y > y1? *y - y1 : y1 - *y;
        x4 = x3 > y3? x3 : y3;
        x4++;
        if (x2 >= x1 && x2 <= x3) {
            y4 = (x4 * y3 - (x4 - 1) / 2 * y3) / x3;
            if (y2 < y1)
                *y = y1 - y4;
            else
                *y = y1 + y4;
        }
        if (x2 < x1)
            *x = x1 - x4;
        else
            *x = x1 + x4;
        if (y2 >= y1 && y2 <= y3) {
            y4 = (x4 * y3 - (x4 - 1) / 2 * y3) / x3;
            if (x2 < x1)
                *x = x1 - y4;
            else
                *x = x1 + y4;
        }
        if (y2 < y1)
            *y = y1 - x4;
        else
            *y = y1 + x4;
    }
}
