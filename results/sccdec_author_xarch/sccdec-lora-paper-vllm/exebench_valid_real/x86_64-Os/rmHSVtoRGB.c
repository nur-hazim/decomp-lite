 void sub_10f9(float x, float y, float z, float *a, float *b, float *c) {
    float x1, y1, z1;
    int i;
    if (z == 0.0) {
        *a = x;
        *b = y;
        *c = z;
        return;
    }
    if (y == 0.0) {
        *a = z;
        *b = x;
        *c = y;
        return;
    }
    i = (int) (x * 10.0);
    if (i >= 6)
        i = 0;
    x1 = x - (float) i;
    switch (i) {
        case 0:
            y1 = y;
            z1 = z;
            break;
        case 1:
            y1 = z;
            z1 = x;
            break;
        case 2:
            y1 = x;
            z1 = y;
            break;
        case 3:
            y1 = y;
            z1 = x;
            break;
        case 4:
            y1 = z;
            z1 = y;
            break;
        case 5:
            y1 = x;
            z1 = z;
            break;
    }
    *a = x1 * y1;
    *b = (1.0 - x1) * y;
    *c = (1.0 - x1) * z1;
}
