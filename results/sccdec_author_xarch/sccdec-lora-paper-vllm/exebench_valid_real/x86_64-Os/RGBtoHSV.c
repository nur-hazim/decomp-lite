 void sub_10f9(float x, float y, float z, float *r, float *g, float *b) {
    float min, max, delta;
    if (y < z) {
        min = y;
        max = z;
    } else if (x < z) {
        min = x;
        max = z;
    } else {
        min = z;
        max = y;
    }
    delta = max - min;
    if (max == 0) {
        *r = *g = *b = 0;
        return;
    }
    *r = (x == max) ? (y - min) / delta : (max - y) / delta;
    *g = (y == max) ? (z - min) / delta : (max - z) / delta;
    *b = (z == max) ? (x - min) / delta : (max - x) / delta;
    if (*r < 0) *r += 1;
    if (*g < 0) *g += 1;
    if (*b < 0) *b += 1;
}
