void
box_blur_float(float *data, int width, int height, int radius)
{
    int i, j, k;
    int w, h;
    int r;
    float *p, *q;
    float rr, rcp;
    float t, u, v, ww;

    if (radius & 1)
        radius--;
    r = radius / 2;
    rr = 1.0 - radius;
    rcp = 1.0 / (radius * radius);

    w = width - 2 * r;
    h = height - 2 * r;

    for (i = 0; i < h; i++) {
        p = data + (i + r) * width + r;
        q = p + r;
        t = 0.0;
        u = 0.0;
        for (j = 0; j < r; j++) {
            t += p[j];
            u += p[j + r * width];
        }
        for (j = 0; j < w; j++) {
            t += p[j + r];
            u += p[j + r * width];
            v = t * rcp;
            ww = u * rcp;
            for (k = 0; k < r; k++) {
                v += p[k - r] * rr;
                ww += p[k - r * width] * rr;
            }
            q[j] = v;
            q[j + r * width] = ww;
        }
        for (j = 0; j < r; j++) {
            t += p[j + w];
            u += p[j + w + r * width];
            v = t * rcp;
            ww = u * rcp;
            for (k = 0; k < r; k++) {
                v += p[k - w] * rr;
                ww += p[k - w + r * width] * rr;
            }
            q[j + w] = v;
            q[j + w + r * width] = ww;
        }
    }
}
