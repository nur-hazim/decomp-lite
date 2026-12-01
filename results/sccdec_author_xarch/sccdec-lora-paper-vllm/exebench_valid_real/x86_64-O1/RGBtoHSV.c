 void sub_10f9(float x, float y, float z, float *a, float *b, float *c) {
    float min, max, mid;
    if (y < z) {
        min = y;
        mid = z;
        max = x;
    } else if (x < z) {
        min = x;
        mid = z;
        max = y;
    } else {
        min = z;
        mid = x;
        max = y;
    }
    if (x > max) {
        min = max;
        max = x;
    } else if (x < min) {
        min = x;
    }
    *c = max;
    if (max == 0) {
        *b = 0;
        *a = 1;
        return;
    }
    *b = (max - min) / max;
    if (max == x) {
        *a = (y - z) / (max - min);
    } else if (max == y) {
        *a = (z - x) / (max - min) + 2;
    } else {
        *a = (x - y) / (max - min) + 1;
    }
    if (*a < 0) {
        *a += 3;
    }
}
