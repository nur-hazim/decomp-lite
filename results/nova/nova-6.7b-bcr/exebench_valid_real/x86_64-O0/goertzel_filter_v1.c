static void func0(short *dst, short left, short right)
{
    short l = dst[0];
    short r = dst[1];
    dst[0] = l + (left * right >> 14);
    dst[1] = r;
    dst[2] = l;
}
