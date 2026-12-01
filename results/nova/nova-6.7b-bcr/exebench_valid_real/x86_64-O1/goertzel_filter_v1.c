static void func0(short *x, short *y, short dx, short dy)
{
    short x0 = *x;
    short y0 = *y;
    *x = x0 + dx;
    *y = y0 + (dy * dx >> 7);
}
