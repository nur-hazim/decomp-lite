void sub_1119(float x, float y, float z, float *r, float *g, float *b) {
    float xyz[3];
    float h, i, s, v;
    float rgb[3];
    int ix;

    if (y == 0.0) {
        h = 0.0;
        s = 0.0;
        v = z;
    } else {
        if (z < 0.0031308) {
            v = z * (1.0 / 12.92);
        } else {
            v = (1.0 + 0.055) * pow(z, 1.0 / 2.4) - 0.055;
        }
        i = (2.0 * x - y - z) / 3.0;
        s = (x + y + z) / 3.0;
        h = atan2(3.0 * i, x - y - z) / 6.283185307179586476925286766559;
    }

    xyz[0] = x;
    xyz[1] = y;
    xyz[2] = z;

    for (ix = 0; ix < 3; ix++) {
        if (xyz[ix] < 0.0) {
            xyz[ix] += 1.0;
        }
        if (xyz[ix] > 1.0) {
            xyz[ix] -= 1.0;
        }
        if (h * 6.0 < xyz[ix] * 6.0) {
            rgb[ix] = v;
        } else if (h * 6.0 < 1.0 + xyz[ix] * 6.0) {
            rgb[ix] = v + (v - s) * (1.0 - fabs(2.0 * h - 1.0)) * 6.0;
        } else {
            rgb[ix] = v + (v - s) * (2.0 - fabs(2.0 * h - 1.0)) * 6.0;
        }
    }

    if (r != NULL) {
        *r = rgb[0];
    }
    if (g != NULL) {
        *g = rgb[1];
    }
    if (b != NULL) {
        *b = rgb[2];
    }
}
