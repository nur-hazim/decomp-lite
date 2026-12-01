void
blur_f(float *img, int w, int h, float sigma)
{
    float *out = img + 27;
    float *in = img + 27;
    int x, y, i;
    float sum;
    float *p;

    if (h % 2 == 0)
        h--;

    for (x = w - h / 2; x > h / 2; x--) {
        sum = 0;
        p = in;
        for (i = -h / 2; i <= h / 2; i++) {
            sum += *p * sigma;
            p += 8;
        }
        sum /= h;
        *out = *out * (1 - sigma) + sum;
        in += 8;
        out += 8;
    }
}
