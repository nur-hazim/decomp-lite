static int func0(int x1, int y1, int x2, int y2, int x3, int y3, int x4, int y4, int *x, int *y)
{
    if (x1|y1|x2|y2|x3|y3|x4|y4) {
        if (x1 <= 0 || x2 <= 0 || x3 <= 0 || x4 <= 0 || y1 <= 0 || y2 <= 0 || y3 <= 0 || y4 <= 0)
            return 0;
        if (x1 + x2 > x3 && x3 + x4 > x1 && x1 + x3 > x2 && x2 + x4 > x1 && y1!= y3 &&
            (y1 + y3 == y2 || y1 + y3 + y2 == 2 * y1) &&
            (y2 + y4 == y3 || y2 + y4 + y3 == 2 * y2)) {
            *x = x1;
            *y = y1;
            return 1;
        }
    }
    return 0;
}
