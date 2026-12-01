float sub_116e(int32 *a1, int32 a2)
{
    static int32 s1[32];
    int32 i;
    float f;
    if (a2) {
        s1[0] = 0;
    }
    if (a1[0] > 0 || s1[0] == 0) {
        if (a1[0] >= 0) {
            a1[0] = 1;
        } else {
            a1[0] = -a1[0];
        }
        for (i = 39; i >= 0; i--) {
            s1[i] = a1[0];
        }
        s1[0] = s1[0] + 1;
        if (s1[0] < 0) {
            s1[0] = s1[0] + 0x7fffffff;
        }
    } else {
        int32 s2;
        s2 = a1[0] / 16711;
        a1[0] = a1[0] - s2 * 16711;
        if (a1[0] < 0) {
            a1[0] = a1[0] + 0x7fffffff;
        }
        for (i = 39; i >= 0; i--) {
            s1[i] = a1[0];
        }
        s1[0] = s1[0] + 1;
        if (s1[0] < 0) {
            s1[0] = s1[0] + 0x7fffffff;
        }
    }
    i = s1[0] / 262144;
    s1[0] = s1[0] - i * 262144;
    s1[i] = a1[0];
    f = (float)s1[0] * 0.00000000152587890625;
    if (f > 1000000000.0) {
        return 1000000000.0;
    }
    return f;
}
