void func0(float x, float y, float z, float *r, float *g, float *b) {
    float max, min, delta;

    while (1) {
        max = (x > y)? x : y;
        max = (max > z)? max : z;
        min = (x < y)? x : y;
        min = (min < z)? min : z;
        *r = max;
        delta = max - min;
        if (delta == 0.0) {
            *g = *b = 0.0;
            break;
        }
        *g = (x == max)? (y + z - min) / delta : (x + z - min) / delta;
        if (max == x) {
            *b = (y - x + z) / delta;
            break;
        }
        if (max == y) {
            *b = (z - y + x) / delta;
            break;
        }
        *b = (x - y + z) / delta;
    }
    *r = *r * 0.5 + 0.5;
}
