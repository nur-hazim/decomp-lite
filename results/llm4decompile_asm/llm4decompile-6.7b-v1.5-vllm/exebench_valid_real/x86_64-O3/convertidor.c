void sub_1120(s32 arg0, char *arg1)
{
    char tmp[64];
    s32 i;
    s32 j;
    s32 k;
    s32 l;
    s32 m;
    s32 n;
    s32 o;
    s32 p;
    s32 q;
    s32 r;
    s32 s;
    s32 t;
    s32 u;
    s32 v;
    s32 w;
    s32 x;
    s32 y;
    s32 z;

    if (arg0 < 0) {
        arg0 = -arg0;
        i = 1;
    } else {
        i = 0;
    }
    j = 0;
    k = 0;
    l = 0;
    m = 0;
    n = 0;
    o = 0;
    p = 0;
    q = 0;
    r = 0;
    s = 0;
    t = 0;
    u = 0;
    v = 0;
    w = 0;
    x = 0;
    y = 0;
    z = 0;
    while (arg0 > 1) {
        tmp[j] = arg0 & 1;
        arg0 >>= 1;
        j++;
    }
    tmp[j] = arg0;
    if (i) {
        tmp[j + 1] = '1';
        j++;
    } else {
        tmp[j + 1] = '0';
    }
    for (k = j; k >= 0; k--) {
        arg1[l] = tmp[k];
        l++;
    }
    arg1[l] = 0;
    return;
}
