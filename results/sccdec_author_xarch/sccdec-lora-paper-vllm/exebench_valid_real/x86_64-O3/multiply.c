ull sub_1160(int a0, int a1, int *a2)
{
    ull v2 = a0 * a1;
    a2[0] = v2 & 0x7FFFFFFF;
    a2[1] = (v2 & 0x40000000) ? (ull)((double)a0 * (double)a1 - 0.5) : (ull)((double)a0 * (double)a1 + 0.5);
}
