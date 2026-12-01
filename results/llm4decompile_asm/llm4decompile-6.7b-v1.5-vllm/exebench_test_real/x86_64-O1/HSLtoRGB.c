void sub_1119(float x, float y, float z, float *r, float *g, float *b)
{
    float t[3];
    float s;
    float u;
    float v;
    float w;
    int i;

    if (y == 0.0) {
        if (r)
            *r = x;
        if (g)
            *g = x;
        if (b)
            *b = x;
        return;
    }

    if (z < 1.0) {
        s = (1.0 + y) * z;
        u = 2.0 * z - s;
    } else {
        s = x + 1.0;
        u = x - 1.0;
    }

    t[0] = s;
    t[1] = x;
    t[2] = u;

    for (i = 0; i < 3; i++) {
        if (t[i] < 0.0)
            t[i] = 0.0;
        else if (t[i] > 1.0)
            t[i] = 1.0;

        if (t[i] * 6.0 < z)
            w = z;
        else if (t[i] * 2.0 < 1.0)
            w = z + (z - 1.0) * t[i] * 1.5;
        else
            w = z + (z - 1.0) * (2.0 - t[i]) * 0.5;

        t[i] = w;
    }

    if (r)
        *r = t[0];
    if (g)
        *g = t[1];
    if (b)
        *b = t[2];
}
