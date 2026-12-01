float sub_116e(float *t, float x, float y, int i)
{
    if (x < 0.0)
        x = 0.0;
    else if (x > 1.0)
        x = 1.0;
    if (y < 0.0)
        y = 0.0;
    else if (y > 1.0)
        y = 1.0;
    if (x == 0.0 && y == 0.0)
        return t[0];
    if (x == 1.0 && y == 0.0)
        return t[1];
    if (x == 0.0 && y == 1.0)
        return t[2];
    if (x == 1.0 && y == 1.0)
        return t[3];
    if (i > 0) {
        double x1 = t[0];
        double y1 = t[1];
        double x2 = t[3];
        double y2 = t[2];
        return x <= y ? x1 + (y1 - x1) * x : y2 + (x2 - y2) * (1.0 - y);
    } else {
        double x1 = t[0];
        double y1 = t[1];
        double x2 = t[3];
        double y2 = t[2];
        return x <= y ? y1 + (x1 - y1) * y : x2 + (y2 - x2) * (1.0 - x);
    }
}
