 int
is_human(int x, int y, int w, int h, int x1, int y1, int w1, int h1,
        int x2, int y2, int w2, int h2, int *p, int *q)
{
    if (x % 4 || y % 4 || w % 4 || h % 4 ||
        x1 % 4 || y1 % 4 || w1 % 4 || h1 % 4 ||
        x2 % 4 || y2 % 4 || w2 % 4 || h2 % 4 ||
        x1 + w1 > w || y1 + h1 > h ||
        x2 + w2 > w || y2 + h2 > h ||
        x1 < 0 || y1 < 0 || w1 < 0 || h1 < 0 ||
        x2 < 0 || y2 < 0 || w2 < 0 || h2 < 0)
        return 0;
    if (w1 == w && w2 == w)
        *q = 1;
    else if (w1 == w * 2 && w2 == w)
        *q = 2;
    else if (w1 == w && w2 == w * 2)
        *q = 0;
    else
        return 0;
    if (h1 == h && h2 == h)
        *p = 1;
    else if (h1 == h * 2 && h2 == h)
        *p = 2;
    else if (h1 == h && h2 == h * 2)
        *p = 0;
    else
        return 0;
    return 1;
}
