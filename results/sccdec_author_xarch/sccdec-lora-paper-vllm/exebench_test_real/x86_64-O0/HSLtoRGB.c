 void sub_1119(float a1, float a2, float a3, float *a4, float *a5, float *a6) {
    float v1;
    float v2;
    float v3;
    float v4;
    float v5;
    float v6;
    float v7;
    float v8[3];
    int i;
    if (a2 == 0.0f) {
        if (a4 != 0) {
            *a4 = a3;
        }
        if (a5 != 0) {
            *a5 = a3;
        }
        if (a6 != 0) {
            *a6 = a3;
        }
        return;
    }
    if (a3 < 1.0f) {
        v1 = a3 * (1.0 + a2);
    } else {
        v1 = a3 + a2 - a3 * a3;
    }
    v2 = 2.0 * a3 - v1;
    v3 = a1 + 0.5f;
    v4 = a1;
    v5 = a1 - 0.5f;
    for (i = 0; i < 3; i++) {
        if (v3 < 0.0f) {
            v3 += 1.0f;
        }
        if (v3 > 1.0f) {
            v3 -= 1.0f;
        }
        if (v3 * 6.0 < 1.0) {
            v3 = v2 + (v1 - v2) * 6.0 * v3;
        } else if (v3 * 2.0 < 1.0) {
            v3 = v1;
        } else if (v3 * 3.0 < 2.0) {
            v3 = v2 + (v1 - v2) * (2.0 / 3.0 - v3) * 6.0;
        } else {
            v3 = v2;
        }
    }
    if (a4 != 0) {
        *a4 = v3;
    }
    if (a5 != 0) {
        *a5 = v4;
    }
    if (a6 != 0) {
        *a6 = v5;
    }
}
