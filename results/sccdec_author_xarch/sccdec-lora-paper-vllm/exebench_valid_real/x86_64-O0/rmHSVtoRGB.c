 void sub_10f9(float a1, float a2, float a3, float *a4, float *a5, float *a6) {
    float v1 = 0.0;
    float v2 = 0.0;
    float v3 = 0.0;
    float v4 = a1;
    if (a3 == 0.0) {
        v1 = 0.0;
        v2 = 0.0;
        v3 = 0.0;
    } else if (a2 == 0.0) {
        v1 = a3;
        v2 = a3;
        v3 = a3;
    } else {
        v4 *= 100.0;
        if (v4 >= 100.0) {
            v4 = 0.0;
        }
        int v5 = (int) v4;
        float v6 = v4 - v5;
        float v7 = a3 * (1.0 - a2);
        float v8 = a3 * (1.0 - a2 * v6);
        float v9 = a3 * (1.0 - a2 * (1.0 - v6));
        if (v5 == 0) {
            v1 = a3;
            v2 = v9;
            v3 = v7;
        } else if (v5 == 1) {
            v1 = v8;
            v2 = a3;
            v3 = v7;
        } else if (v5 == 2) {
            v1 = v7;
            v2 = a3;
            v3 = v9;
        } else if (v5 == 3) {
            v1 = v7;
            v2 = v8;
            v3 = a3;
        } else if (v5 == 4) {
            v1 = v9;
            v2 = v7;
            v3 = a3;
        } else if (v5 == 5) {
            v1 = a3;
            v2 = v7;
            v3 = v8;
        }
    }
    *a4 = v1;
    *a5 = v2;
    *a6 = v3;
}
