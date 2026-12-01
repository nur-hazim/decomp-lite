void sub_10f9(float x, float y, float z, float *a, float *b, float *c) {
    float t;
    int i;

    if (z == 0.0f) {
        *a = 0.0f;
        *b = 0.0f;
        *c = 0.0f;
        return;
    }

    if (y == 0.0f) {
        *a = z;
        *b = 0.0f;
        *c = 0.0f;
        return;
    }

    t = x * 0.017453292519943295769236907684886f;
    i = t;
    t = t - i;
    t = t * y;
    switch (i) {
        case 0:
            *a = z;
            *b = z * (1.0 - t);
            *c = 0.0f;
            break;
        case 1:
            *a = z * (1.0 - t);
            *b = z;
            *c = 0.0f;
            break;
        case 2:
            *a = 0.0f;
            *b = z;
            *c = z * (1.0 - t);
            break;
        case 3:
            *a = z * (1.0 - t);
            *b = 0.0f;
            *c = z;
            break;
        case 4:
            *a = 0.0f;
            *b = z * (1.0 - t);
            *c = z;
            break;
        case 5:
            *a = z;
            *b = 0.0f;
            *c = z * (1.0 - t);
            break;
    }
}
