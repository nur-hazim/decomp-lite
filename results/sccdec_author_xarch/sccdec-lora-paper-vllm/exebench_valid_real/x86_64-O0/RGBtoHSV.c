 void sub_10f9(float a1, float a2, float a3, float *a4, float *a5, float *a6) {
    float v1;
    float v2;
    float v3;
    float v4;
    v1 = (((a3) < (a2) ? (a3) : (a2)) < (a1) ? ((a3) < (a2) ? (a3) : (a2)) : (a1));
    v2 = (((a2) > (a3) ? (a2) : (a3)) > (a1) ? ((a2) > (a3) ? (a2) : (a3)) : (a1));
    v3 = v2;
    *a6 = v3;
    v4 = v3 - v1;
    if (v3 != 0.0f) {
        *a5 = v4 / v3;
    } else {
        *a5 = 0.0f;
    }
    if (a1 != v3) {
        if (a1 == v2) {
            *a4 = (a2 - a3) / v4;
        } else {
            if (a2 == v3) {
                *a4 = 1.0f + (a3 - a1) / v4;
            } else {
                *a4 = 1.0f + (a1 - a2) / v4;
            }
        }
        *a4 *= 0.5f;
        if (*a4 < 0.0f) {
            *a4 += 1.0f;
        }
    } else {
        *a4 = 0.5f;
    }
}
