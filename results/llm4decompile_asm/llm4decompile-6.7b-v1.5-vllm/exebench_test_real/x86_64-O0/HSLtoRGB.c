void sub_1119(float t, float a, float b, float *r1, float *r2, float *r3)
{
    float c[3];
    float d;
    float e;
    float f;
    float g;
    float h;
    int i;

    if (a == 0.0f) {
        if (r1 != NULL) {
            *r1 = b;
        }
        if (r2 != NULL) {
            *r2 = b;
        }
        if (r3 != NULL) {
            *r3 = b;
        }
        return;
    }
    if (b < 1.0f) {
        d = b * (1.0f + a);
    } else {
        d = b + a - b * a;
    }
    e = 2.0f * b - d;
    c[0] = t + 1.0f;
    c[1] = t;
    c[2] = t - 1.0f;
    for (i = 0; i < 3; i++) {
        if (c[i] < 0.0f) {
            c[i] += 1.0f;
        }
        if (c[i] > 1.0f) {
            c[i] -= 1.0f;
        }
        if (c[i] * 6.0 < 1.0) {
            c[i] = e + (d - e) * 6.0 * c[i];
        } else if (c[i] * 2.0 < 1.0) {
            c[i] = d;
        } else if (c[i] * 3.0 < 2.0) {
            c[i] = e + (d - e) * (2.0 / 3.0 - c[i]) * 6.0;
        } else {
            c[i] = e;
        }
    }
    if (r1 != NULL) {
        *r1 = c[0];
    }
    if (r2 != NULL) {
        *r2 = c[1];
    }
    if (r3 != NULL) {
        *r3 = c[2];
    }
}
