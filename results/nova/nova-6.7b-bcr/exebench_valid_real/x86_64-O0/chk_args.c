static int func0(int x, int w, int h, int xinc, int yinc, int x1, int y1,
                 int x2, int y2, int *x3, int *y3)

{
    if (((x & 3) == 0) && ((xinc & 3) == 0) && ((yinc & 3) == 0) &&
        ((x1 & 3) == 0) && ((y1 & 3) == 0) && ((x2 & 3) == 0) &&
        ((y2 & 3) == 0) && (x > 0) && (h > 0) && (w > 0) && (xinc > 0) &&
        (yinc > 0) && (x1 >= 0) && (y1 >= 0) && (x2 >= 0) && (y2 >= 0) &&
        (x1 + xinc <= w) && (y1 + yinc <= h) && (x2 + xinc <= w) &&
        (y2 + yinc <= h)) {
        if (xinc == x1)
            *x3 = 1;
        else if (xinc == (x1 << 1))
            *x3 = 2;
        if (yinc == y1)
            *y3 = 1;
        else if (yinc == (y1 << 1))
            *y3 = 2;
        return 1;
    } else
        return 0;
}
