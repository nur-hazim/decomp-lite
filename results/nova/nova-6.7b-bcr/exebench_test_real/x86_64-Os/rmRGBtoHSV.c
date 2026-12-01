void func0(float x, float y, float z, float *r, float *g, float *b) {
    float max, min, delta;
    float rgb[3];

    if (x > y) {
        max = x;
        min = y;
    } else {
        max = y;
        min = x;
    }
    if (z > max)
        max = z;
    else if (z < min)
        min = z;

    delta = max - min;
    if (delta == 0.0) {
        rgb[0] = 0.0;
        rgb[1] = 0.0;
        rgb[2] = 0.0;
    } else {
        rgb[0] = (max - x) / delta;
        rgb[1] = (max - y) / delta;
        rgb[2] = (max - z) / delta;
    }

    if (max == x)
        rgb[0] += 1.0 / 3.0;
    else if (max == y)
        rgb[0] += 2.0 / 3.0;
    else if (max == z)
        rgb[0] += 3.0 / 3.0;

    if (rgb[0] < 0.0)
        rgb[0] += 1.0;

    *r = rgb[0];
    *g = rgb[1];
    *b = rgb[2];
}
