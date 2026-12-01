 void sub_10f9(float x, float y, float z, float *a, float *b, float *c) {
    float t;
    int i;
    if (z == 0.0) {
        *a = 0.0;
        *b = 0.0;
        *c = 0.0;
        return;
    }
    if (y == 0.0) {
        *a = z;
        *b = z;
        *c = z;
        return;
    }
    t = x * 0.01745329251994329576923690768889011;
    i = (int) t;
    t = t - i;
    switch (i) {
    case 0:
        *a = z;
        *b = z;
        *c = z;
        break;
    case 1:
        *a = z * (1.0 - t);
        *b = z * (1.0 - t);
        *c = z * t;
        break;
    case 2:
        *a = z * (1.0 - t);
        *b = z * t;
        *c = z;
        break;
    case 3:
        *a = z * t;
        *b = z;
        *c = z * (1.0 - t);
        break;
    case 4:
        *a = z;
        *b = z * (1.0 - t);
        *c = z * t;
        break;
    case 5:
        *a = z * t;
        *b = z * (1.0 - t);
        *c = z;
        break;
    default:
        *a = z * (1.0 - t);
        *b = z * t;
        *c = z * (1.0 - t);
        break;
    }
}
