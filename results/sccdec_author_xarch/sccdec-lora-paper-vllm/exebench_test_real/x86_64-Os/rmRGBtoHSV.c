 void sub_10f9(float a, float b, float c, float *r, float *g, float *b1) {
    double min, max, mid, h, s, v;
    if (a > b) {
        if (c > b) {
            min = b;
            if (a < c) {
                max = c;
                mid = a;
            } else {
                max = a;
                mid = c;
            }
        } else {
            min = c;
            max = a;
            mid = b;
        }
    } else {
        if (c > a) {
            min = a;
            if (b < c) {
                max = c;
                mid = b;
            } else {
                max = b;
                mid = c;
            }
        } else {
            min = c;
            max = b;
            mid = a;
        }
    }
    v = max;
    if (max != 0) {
        s = (max - min) / max;
    } else {
        s = 0;
    }
    if (s == 0) {
        h = 0;
    } else {
        double min_r, min_b;
        if (max == a) {
            min_r = (b - c) / (max - min);
            min_b = (c - b) / (max - min);
        } else if (max == b) {
            min_b = (a - c) / (max - min);
            min_r = (c - a) / (max - min);
        } else {
            min_r = (b - a) / (max - min);
            min_b = (a - b) / (max - min);
        }
        if (min_r == min_b) {
            h = min_r + min_b;
        } else {
            if (max == a) {
                h = min_r - min_b;
            } else if (max == c) {
                h = 2 - min_r - min_b;
            } else {
                h = 4 + min_r - min_b;
            }
        }
        h /= 6;
        if (h < 0) {
            h += 1;
        }
    }
    *r = h;
    *g = s;
    *b1 = v;
}
