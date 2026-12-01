void func0(float *r, float *g, float *b, float h, float s, float v) {
    float c = s * v;
    float x = c * (1.0 - fabs(h / 60.0 - 2.0));
    float m = v - c;

    *r = c;
    *g = x;
    *b = 0.0;

    switch ((int)h / 60) {
    case 0:
        break;
    case 1:
        *r = x;
        break;
    case 2:
        *g = c;
        break;
    case 3:
        *g = x;
        break;
    case 4:
        *r = x;
        *b = c;
        break;
    case 5:
        *r = c;
        *b = x;
        break;
    }

    *r += m;
    *g += m;
    *b += m;
}
