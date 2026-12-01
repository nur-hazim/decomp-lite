static int func0(int x, int w, int h, int x1, int y1, int x2, int y2, int x3, int y3, int x4, int y4, int *out)
{
    if ((x | x1 | x2 | x3 | x4) & 3)
        return 0;
    if (w <= 0 || h <= 0 || x1 <= 0 || y1 <= 0 || x2 <= 0 || y2 <= 0 || x3 <= 0 || y3 <= 0 || x4 <= 0 || y4 <= 0)
        return 0;
    if (x + x1 > w || x2 + x3 > w || x4 + x1 > w || x2 + x4 > w)
        return 0;
    if (y1 + y3 == y2 && y2 + y4 == y3)
        *out = 1;
    else if (y1 * 2 == y2)
        *out = 2;
    else if (y1 * 4 == y2)
        *out = 3;
    if (y2 + y4 == y3 && y3 + y1 == y4 && y1 * 2 == y4)
        *out = 4;
    else if (y3 * 2 == y4)
        *out = 5;
    else if (y3 * 4 == y4)
        *out = 6;
    return 1;
}
