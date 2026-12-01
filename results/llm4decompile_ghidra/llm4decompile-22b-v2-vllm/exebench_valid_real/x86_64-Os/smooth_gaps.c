void blur_f(float *img, int w, int k, float alpha)
{
    int i, j, m;
    float *v;
    float avg[3];

    v = img;
    m = (k % 2) ? k : k - 1;
    for (i = m / 2; i < w - m / 2; i++) {
        avg[0] = avg[1] = avg[2] = 0;
        for (j = -m / 2; j < m / 2; j++) {
            avg[0] += v[0 + 27] * alpha;
            avg[1] += v[1 + 27] * alpha;
            avg[2] += v[2 + 27] * alpha;
            v += 32;
        }
        avg[0] /= m;
        avg[1] /= m;
        avg[2] /= m;
        v = img + (i * 32);
        v[0 + 27] = v[0 + 27] * (1.0 - alpha) + avg[0];
        v[1 + 27] = v[1 + 27] * (1.0 - alpha) + avg[1];
        v[2 + 27] = v[2 + 27] * (1.0 - alpha) + avg[2];
    }
}
