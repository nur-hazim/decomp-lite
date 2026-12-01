float sub_112e(float x, float y, float *p, int n)
{
    double x1, y1, x2, y2, x3, y3, x4, y4;
    double x0, y0, x5, y5;
    double t;

    if (x < 0.0)
        x = 0.0;
    if (x > 1.0)
        x = 1.0;
    if (y < 0.0)
        y = 0.0;
    if (y > 1.0)
        y = 1.0;

    if (x == 0.0)
        return p[0];
    if (x == 1.0)
        return p[3];
    if (y == 0.0)
        return p[1];
    if (y == 1.0)
        return p[2];

    if (x < 0.5) {
        if (y < 0.5) {
            x1 = p[0];
            y1 = p[1];
            x2 = p[3];
            y2 = p[1];
        } else {
            x1 = p[0];
            y1 = p[2];
            x2 = p[3];
            y2 = p[2];
        }
    } else {
        if (y < 0.5) {
            x1 = p[1];
            y1 = p[0];
            x2 = p[1];
            y2 = p[3];
        } else {
            x1 = p[2];
            y1 = p[0];
            x2 = p[2];
            y2 = p[3];
        }
    }

    if (n > 0) {
        x3 = p[0];
        y3 = p[1];
        x4 = p[3];
        y4 = p[2];
    } else {
        x3 = p[3];
        y3 = p[2];
        x4 = p[0];
        y4 = p[1];
    }

    if (x <= 0.5) {
        t = 1.0 - x;
        x0 = x1 + t * (x2 - x1);
        y0 = y1 + t * (y2 - y1);
    } else {
        t = x - 0.5;
        x0 = x3 + t * (x4 - x3);
        y0 = y3 + t * (y4 - y3);
    }

    if (y <= 0.5) {
        t = 1.0 - y;
        x5 = x0 + t * (x3 - x0);
        y5 = y0 + t * (y3 - y0);
    } else {
        t = y - 0.5;
        x5 = x0 + t * (x4 - x0);
        y5 = y0 + t * (y4 - y0);
    }

    return (float)x5;
}
