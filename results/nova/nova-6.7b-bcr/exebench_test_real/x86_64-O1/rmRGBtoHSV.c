void func0(float x, float y, float z, float *r, float *g, float *b) {
    float max, min, delta;
    float h, s, v;

    max = x;
    if (y > max)
        max = y;
    if (z > max)
        max = z;

    min = x;
    if (y < min)
        min = y;
    if (z < min)
        min = z;

    delta = max - min;

    if (max!= 0)
        s = delta / max;
    else
        s = 0;

    if (max == min)
        h = 0;
    else if (x == max)
        h = (y - z) / delta;
    else if (y == max)
        h = (z - x) / delta + 2;
    else
        h = (x - y) / delta + 4;

    h *= 60;
    if (h < 0)
        h += 360;

    v = max;

    *r = hue2rgb(h + 120, s, v);
    *g = hue2rgb(h, s, v);
    *b = hue2rgb(h - 120, s, v);
}
