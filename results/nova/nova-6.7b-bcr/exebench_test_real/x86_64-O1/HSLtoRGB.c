void func0(float *r, float *g, float *b, float h, float s, float v) {
    float rgb[3];
    float c, x, m;
    int i;

    if (s == 0) {
        if (r)
            *r = v;
        if (g)
            *g = v;
        if (b)
            *b = v;
        return;
    }

    if (v > 1)
        v = 1;
    if (v < 0)
        v = 0;

    h = h + 360;
    h = h / 60;
    c = v * s;
    x = c * (1 - fabs(h % 2 - 1));
    m = v - c;

    for (i = 0; i < 3; i++) {
        if (h < 1)
            rgb[i] = c;
        else if (h < 2)
            rgb[i] = x;
        else if (h < 3)
            rgb[i] = m;
        else if (h < 4)
            rgb[i] = m;
        else if (h < 5)
            rgb[i] = x;
        else
            rgb[i] = c;

        if (r && i == 0)
            *r = rgb[0];
        if (g && i == 1)
            *g = rgb[1];
        if (b && i == 2)
            *b = rgb[2];
    }
}
